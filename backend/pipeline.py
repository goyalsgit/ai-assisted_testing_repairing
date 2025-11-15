# file: symbolic_execution/pipeline.py
import sys
import json
import angr
import time
import os

def run_symbolic_execution(file_path):
    start_time = time.time()

    # angr works on binaries, not raw C files
    if file_path.endswith('.c'):
        return {
            "bugs": ["Cannot analyze raw C file. Compile first!"],
            "repairs": [],
            "executionTime": 0
        }

    try:
        proj = angr.Project(file_path, auto_load_libs=False)
        state = proj.factory.entry_state()
        simgr = proj.factory.simgr(state)
        simgr.explore()  # explore all paths

        # Dummy: report all reachable addresses as "bugs"
        bugs = [hex(addr) for addr in simgr.deadended]
        execution_time = time.time() - start_time

        return {
            "bugs": bugs,
            "repairs": [],
            "executionTime": execution_time
        }

    except Exception as e:
        return {
            "bugs": [str(e)],
            "repairs": [],
            "executionTime": 0
        }

if __name__ == "__main__":
    if len(sys.argv) < 2:
        print(json.dumps({
            "bugs": ["No file provided"],
            "repairs": [],
            "executionTime": 0
        }))
        sys.exit(1)

    file_path = sys.argv[1]
    result = run_symbolic_execution(file_path)
    print(json.dumps(result))
