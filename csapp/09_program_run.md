# Let's trace one single variable, var_a, from the moment your program starts until the number 23 appears on your screen.

```bash
❯ gcc -O0 -fno-omit-frame-pointer -S 08_var_access.c -o 08_var_access.s
❯ gdb ./08_var_access
The program 'gdb' is not in your PATH. It is provided by several packages.
You can make it available in an ephemeral shell by typing one of the following:
  nix-shell -p gdb
  nix-shell -p gdbHostCpuOnly
❯ gdb ./08_var_access
GNU gdb (GDB) 17.2
Copyright (C) 2025 Free Software Foundation, Inc.
License GPLv3+: GNU GPL version 3 or later <http://gnu.org/licenses/gpl.html>
This is free software: you are free to change and redistribute it.
There is NO WARRANTY, to the extent permitted by law.
Type "show copying" and "show warranty" for details.
This GDB was configured as "x86_64-unknown-linux-gnu".
Type "show configuration" for configuration details.
For bug reporting instructions, please see:
<https://www.gnu.org/software/gdb/bugs/>.
Find the GDB manual and other documentation resources online at:
    <http://www.gnu.org/software/gdb/documentation/>.

For help, type "help".
Type "apropos word" to search for commands related to "word"...
Reading symbols from ./08_var_access...
(gdb) break main
Breakpoint 1 at 0x1141: file 08_var_access.c, line 4.
(gdb) run
Starting program: /home/gyro/BX/cpp_chapters/csapp/08_var_access
[Thread debugging using libthread_db enabled]
Using host libthread_db library "/nix/store/754mnxiiif3q5jm5qvczm0a0d50bp9zf-glibc-2.44-57/lib/libthread_db.so.1".

Breakpoint 1, main () at 08_var_access.c:4
4         int var_a = 23;
(gdb) disassemble /m main
Dump of assembler code for function main:
3       int main(void) {
   0x0000555555555139 <+0>:     push   %rbp
   0x000055555555513a <+1>:     mov    %rsp,%rbp
   0x000055555555513d <+4>:     sub    $0x10,%rsp

4         int var_a = 23;
=> 0x0000555555555141 <+8>:     movl   $0x17,-0x4(%rbp)

5         printf("%d\n", var_a);
   0x0000555555555148 <+15>:    mov    -0x4(%rbp),%eax
   0x000055555555514b <+18>:    lea    0xeb2(%rip),%rdx        # 0x555555556004
   0x0000555555555152 <+25>:    mov    %eax,%esi
   0x0000555555555154 <+27>:    mov    %rdx,%rdi
   0x0000555555555157 <+30>:    mov    $0x0,%eax
   0x000055555555515c <+35>:    call   0x555555555030 <printf@plt>

6         return 0;
   0x0000555555555161 <+40>:    mov    $0x0,%eax

7       }
   0x0000555555555166 <+45>:    leave
   0x0000555555555167 <+46>:    ret

End of assembler dump.
(gdb) exit
A debugging session is active.

        Inferior 1 [process 32208] will be killed.

Quit anyway? (y or n) y
❯ strace -e trace=write ./08_var_access
write(1, "23\n", 323
)                     = 3
+++ exited with 0 +++

╭─     ~/BX/cpp_chapters/csapp    linux_aura !1 ?5 ·····················································
╰─❯
```
