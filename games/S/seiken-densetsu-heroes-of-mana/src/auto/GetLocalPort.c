extern int getsockname(void *, void *, int *);
unsigned short GetLocalPort(void *a) {
    int n = 8;
    unsigned short b[4];
    if (getsockname(a, b, &n) == -1) {
        return 0;
    }
    return b[1];
}
