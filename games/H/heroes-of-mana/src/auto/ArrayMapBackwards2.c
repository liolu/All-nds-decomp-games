extern char data_ov123_020d9b14[];
extern char data_ov123_020d9b18[];
extern void __msl_assertion_failed(void *, void *, int, int);
extern void *ArrayNth(void *, int);
void *ArrayMapBackwards2(int *list, int (*cb)(void *, void *), void *arg) {
    int i;
    void *e;
    if (cb == 0) {
        __msl_assertion_failed(data_ov123_020d9b14, data_ov123_020d9b18, 0, 0x121);
    }
    for (i = *list - 1; i >= 0; i--) {
        e = ArrayNth(list, i);
        if (cb(e, arg) == 0) {
            return e;
        }
    }
    return 0;
}
