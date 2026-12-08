
import socket
import os

s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.bind(("127.0.0.1", 5005))

print("UDP Server waiting...")

filename, addr = s.recvfrom(1024)
filename = filename.decode()

if os.path.isfile(filename):
    f = open(filename, "r")
    data = f.read()
    f.close()
    s.sendto(data.encode(), addr)
else:
    s.sendto(b"File not found", addr)

s.close()
