
import socket
import os

s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
s.bind(("127.0.0.1", 65432))
s.listen(1)

print("Server waiting...")
conn, addr = s.accept()

filename = conn.recv(1024).decode()

if os.path.isfile(filename):
    f = open(filename, "r")
    data = f.read()
    f.close()
    conn.send(data.encode())
else:
    conn.send(b"File not found")

conn.close()
s.close()
