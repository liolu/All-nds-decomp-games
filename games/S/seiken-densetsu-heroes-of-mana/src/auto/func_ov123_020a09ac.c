extern void func_02011008(void *, void *, int);
extern int func_02023c6c(void *, void *, int);
extern char data_ov123_020d8d34;
unsigned short func_ov123_020a09ac(void *a) {
    unsigned short s[6];
    func_02011008(a, s, 8);
    if (func_02023c6c(&s[3], &data_ov123_020d8d34, 2) == 0) {
        return s[2];
    }
    return 0;
}
