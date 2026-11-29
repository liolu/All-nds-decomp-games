extern int func_ov123_02076b80(void *, void *, int *);
unsigned short func_ov123_02087c68(void *a) {
    int n = 8;
    unsigned short b[4];
    if (func_ov123_02076b80(a, b, &n) == -1) {
        return 0;
    }
    return b[1];
}
