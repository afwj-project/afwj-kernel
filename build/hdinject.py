#!/usr/bin/env python

'''
You must execute this script on Python virtual environment.
We recommend Python 3.15 or higher version.
'''

from sys import argv
from sys import exit as sexit
from struct import pack

if __name__ == '__main__':
	if len(argv) < 3:
		print('Arguments missed!')
		sexit(2)

	sf = open(argv[1], 'rb')
	sb = sf.read()
	sf.close()
	sb = pack('<Q', len(sb)) + sb
	sb = b'\x00\x00\x00\x00\x01\x00' + sb
	df = open(argv[2], 'wb')
	df.write(sb)
	df.close()
