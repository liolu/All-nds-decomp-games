typedef unsigned long __file_handle;
extern void sys_WriteChar(void *c);

int __write_console(__file_handle handle, unsigned char *buffer, int *count, void *ref) {
    unsigned long i, n;

    for (i = 0, n = *count; i < n; i++) {
        sys_WriteChar(&buffer[i]);
    }

    return 0;
}
