# FarmGuard

FarmGuard is an open-source farm monitoring and alerting platform designed to help small to medium-sized farms monitor crops, livestock, and environmental conditions in real time. It collects sensor data (temperature, humidity, soil moisture, light, motion), stores it, visualizes trends, and triggers alerts when thresholds are crossed so farmers can act quickly.

Badges: <!-- e.g. build, coverage, license - replace with real badges -->
![Build Status](https://img.shields.io/badge/build-passing-brightgreen)
![License](https://img.shields.io/badge/license-MIT-blue)

Table of Contents
- [Features](#features)
- [Screenshots](#screenshots)
- [Tech Stack](#tech-stack)
- [Quick Start](#quick-start)
  - [Prerequisites](#prerequisites)
  - [Local Installation](#local-installation)
  - [Docker (recommended)](#docker-recommended)
- [Configuration](#configuration)
- [Usage](#usage)
  - [Web UI](#web-ui)
  - [API](#api)
  - [CLI (optional)](#cli-optional)
- [Architecture](#architecture)
- [Contributing](#contributing)
- [Testing](#testing)
- [Deployment](#deployment)
- [Roadmap](#roadmap)
- [License](#license)
- [Contact](#contact)

Features
- Real-time sensor ingestion (MQTT / HTTP / WebSockets)
- Time-series storage and visualization for historical trends
- Threshold-based alerts (email, SMS, push notifications)
- Device management and over-the-air (OTA) update hooks
- Role-based user access and farm/field organization
- Extendable plugin system for adding new sensor types and integrations

Screenshots
- (Add screenshots of the dashboard, alerts page, and device list here)
- Example: docs/screenshots/dashboard.png

Tech Stack (example)
- Frontend: React, TypeScript, Tailwind CSS
- Backend: Node.js / Express or Python / FastAPI
- Database: PostgreSQL + TimescaleDB (for time-series) or InfluxDB
- Messaging: MQTT broker (e.g., Mosquitto) for device telemetry
- Containerization: Docker & docker-compose
- Optional: Grafana for advanced visualization

Quick Start

Prerequisites
- Git
- Node.js >= 16 (if using Node backend)
- Python 3.10+ (if using Python backend)
- Docker & Docker Compose (recommended)
- PostgreSQL (or use Dockerized DB)

Local Installation (example using Node backend)
1. Clone the repo:
   git clone https://github.com/<your-org>/FarmGuard.git
   cd FarmGuard
2. Install dependencies:
   cd backend
   npm install
   cd ../frontend
   npm install
3. Create environment file:
   cp backend/.env.example backend/.env
   cp frontend/.env.example frontend/.env
4. Start backend and frontend (development):
   - Backend:
     cd backend
     npm run dev
   - Frontend:
     cd ../frontend
     npm run start

Docker (recommended)
1. Copy example env:
   cp .env.example .env
2. Start services:
   docker-compose up -d
3. Visit the dashboard at http://localhost:3000 (or the port configured)

Configuration

Example environment variables (backend .env)
- NODE_ENV=development
- PORT=4000
- DATABASE_URL=postgresql://farmguard:password@db:5432/farmguard
- MQTT_BROKER_URL=mqtt://broker:1883
- JWT_SECRET=change_this_secret
- ALERT_EMAIL_FROM=alerts@yourfarm.com
- SMTP_HOST=smtp.example.com
- SMTP_PORT=587
- SMTP_USER=username
- SMTP_PASS=secret

Usage

Web UI
- Login with the admin account (set in the initial-seed or .env)
- Register farms/fields and add devices
- View live telemetry, set thresholds, and configure alert channels

API
- Base URL: http://localhost:4000/api
- Example: POST /api/v1/telemetry
  Payload:
  {
    "device_id": "sensor-001",
    "timestamp": "2026-08-11T09:00:00Z",
    "metrics": {
      "temperature": 28.5,
      "humidity": 65,
      "soil_moisture": 34
    }
  }
- Authentication: Bearer token (JWT)

CLI (optional)
- A small CLI can be provided for quickly seeding data, running migrations, and sending test events:
  - npm run migrate
  - npm run seed
  - npm run send-test-event -- --device sensor-001

Architecture
- Devices -> MQTT Broker -> Backend Ingest (consumer) -> Time-series DB
- Backend exposes REST API + WebSocket for live updates to frontend
- Alert service evaluates rules and sends notifications via configured channels
- Optional worker queue (Bull / RabbitMQ) for background jobs (notifications, OTA tasks)

Data Model (high-level)
- Users: authentication and farm access
- Farms -> Fields -> Devices
- Telemetry: device_id, timestamp, metric_key, metric_value
- Alerts: rule_id, device_id, status, triggered_at, resolved_at

Contributing
1. Fork the repository
2. Create a feature branch: git checkout -b feat/my-feature
3. Write tests & update documentation
4. Open a pull request describing your changes
- See CONTRIBUTING.md for coding standards, commit message format, and review expectations.

Testing
- Unit tests: run npm test in backend and frontend directories
- Integration tests: rely on a test DB (see .env.test)
- End-to-end: Cypress or Playwright recommended for the UI

Deployment
- Use Docker for reproducible deployments
- Example: push images to a container registry and deploy with Docker Compose, Kubernetes, or a managed platform (Railway, Fly, AWS ECS)
- Secure secrets with environment variables or a secrets manager

Roadmap (example)
- v0.1: Core telemetry ingestion, dashboard, basic alerts
- v0.2: Device management + OTA flow
- v0.3: Mobile push notifications + role-based access enhancements
- v1.0: Production hardening, metrics, and documentation

License
- This project is licensed under the MIT License. See LICENSE for details.

Contact
- Maintainer: Your Name — email@example.com
- Repo: https://github.com/<your-org>/FarmGuard
- Join discussions or file issues for feature requests and bugs.

Acknowledgements
- Thank any libraries, contributors, or references that inspired FarmGuard.

Notes
- Replace placeholders (e.g., <your-org>, email addresses, secrets) with real values.
- Add screenshots and live demo links to the "Screenshots" section for better onboarding.
