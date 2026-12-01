extern int *func_01ff8000(int, int);
extern double func_0205d89c(int);
extern int _dfix(double);
int *func_02042030(int *src, int unused, int n) {
    int *dst = func_01ff8000(n, 0x1C);
    int i    = 0;
    do {
        dst[i] = _dfix(0.5 + 4096.0 * func_0205d89c(src[i]));
        i++;
    } while (i < 7);
    return dst;
}
