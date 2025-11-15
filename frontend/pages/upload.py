import streamlit as st
import requests

BASE_URL = "http://localhost:5000/api"  # backend API base

def upload_page():
    st.title("Upload Code")
    
    if not st.session_state.get("token"):
        st.error("Please login first")
        return

    file = st.file_uploader("Choose C/C++ file", type=['c', 'cpp'])
    
    if st.button("Upload"):
        if not file:
            st.error("No file selected!")
            return
        
        headers = {"Authorization": f"Bearer {st.session_state.token}"}
        files = {"code": file}
        
        try:
            # POST to backend upload endpoint
            response = requests.post(f"{BASE_URL}/upload", files=files, headers=headers)
            
            # Try parsing JSON
            try:
                data = response.json()
            except requests.exceptions.JSONDecodeError:
                st.error(f"Server returned non-JSON response:\n{response.text}")
                return
            
            if response.status_code == 200:
                st.session_state.upload_report_id = data.get("reportId")
                st.success("File uploaded successfully!")
            else:
                st.error(data.get("message", "Upload failed"))
        except requests.exceptions.RequestException as e:
            st.error(f"Request failed: {str(e)}")
