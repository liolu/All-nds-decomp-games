extern char data_ov123_020d5394[];
extern char data_ov123_020d5398[];
extern void func_02023580(void *, void *, int, int);
extern void *func_ov123_02076020(void *, int);
void *func_ov123_02075ba4(int *list, int (*cb)(void *, void *), void *arg) {
    int i;
    void *e;
    if (cb == 0) {
        func_02023580(data_ov123_020d5394, data_ov123_020d5398, 0, 0x121);
    }
    for (i = *list - 1; i >= 0; i--) {
        e = func_ov123_02076020(list, i);
        if (cb(e, arg) == 0) {
            return e;
        }
    }
    return 0;
}
