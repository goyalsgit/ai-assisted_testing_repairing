# AI-assisted Symbolic Execution for Testing and Repairing Software Systems

This project implements an AI-assisted symbolic execution system for detecting bugs in C/C++ code and suggesting repairs.

## Architecture

- **Backend**: Node.js/Express with JWT authentication, MongoDB database, file uploads
- **Frontend**: Streamlit web interface
- **Symbolic Execution**: Python pipeline using angr and Z3
- **AI Repair**: Rule-based repair suggestions

## Installation

1. Install dependencies:
   ```bash
   # Backend
   cd backend
   npm install

   # Python (create virtual environment)
   python3 -m venv venv
   source venv/bin/activate
   pip install -r requirements.txt

   # MongoDB
   docker-compose up -d
   ```

2. Start the services:
   ```bash
   # Backend
   cd backend
   npm start

   # Frontend
   cd frontend
   source ../venv/bin/activate
   streamlit run app.py
   ```

## Usage

1. Register/Login via Streamlit frontend
2. Upload C/C++ code files
3. View bug reports and repair suggestions
4. Visualize results

## API Endpoints

- `POST /auth/register` - Register user
- `POST /auth/login` - Login user
- `POST /api/upload` - Upload code file
- `GET /api/reports` - Get user reports
- `GET /api/reports/:id` - Get specific report

## Sample Test Cases

- `sample.c`: Division by zero bug
- `sample2.c`: Division by zero and array bounds bugs

## End-to-End Test

1. Register a user
2. Login
3. Upload `sample2.c`
4. Check reports for detected bugs and repairs
# ai-assisted_testing_repairing
