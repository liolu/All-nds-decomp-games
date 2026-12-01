double func_0205d89c(int);
int _dfix(double);
int *func_01ff8000(int, int);
int *func_020420b0(int *arg0, int arg1, int arg2) {
    int *r4 = func_01ff8000(arg2, 0xC);
    r4[0]   = _dfix(4096.0 * func_0205d89c(arg0[0]) + 0.5);
    r4[1]   = _dfix(4096.0 * func_0205d89c(arg0[1]) + 0.5);
    r4[2]   = _dfix(4096.0 * func_0205d89c(arg0[2]) + 0.5);
    return r4;
}
