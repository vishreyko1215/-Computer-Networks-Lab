
# Computer Networks Lab Programs

This repository contains Computer Networks lab programming experiments implemented using C and Python.

## Experiments

### Experiment 14: Leaky Bucket Algorithm
- Language: C
- Implements the Leaky Bucket congestion control algorithm.

### Experiment 15: TCP Client-Server
- Language: Python
- Transfers file contents from server to client using TCP.

### Experiment 16: UDP Client-Server
- Language: Python
- Transfers file contents from server to client using UDP.

### Experiment 17: CRC-CCITT
- Language: C
- Implements CRC-based error detection using binary division.

## Requirements
- GCC Compiler
- Python 3
- Visual Studio Code

## How to Run

### C Programs
gcc leaky_bucket.c -o leaky_bucket
./leaky_bucket

gcc crc.c -o crc
./crc

### Python Programs
Run the server first and then the client in a separate terminal.

python tcp_server.py
python tcp_client.py

python udp_server.py
python udp_client.py
