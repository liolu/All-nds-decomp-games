/* compiler: 1.2/sp3 */
extern char data_ov123_020d54a4, data_ov123_020d54d4, data_ov123_020d54e0, data_ov123_020d5598, data_ov123_020d55a8,
    data_ov123_020d55b4, data_ov123_020d55c4;
extern void func_ov123_02081f10(void *, void *);
extern void func_ov123_02082400(char *, char *, int);
extern void func_ov123_02079fc0(void *, void *, void *);
extern void func_ov123_02079f88(void *, void *, int);

int func_ov123_020779d4(void **a0, int a1, char *a2) {
    char buf[0x408];
    char *p;
    char *t;
    if (a0 == 0 || (t = (char *) *a0) == 0) {
        return 2;
    }
    if (*(int *) (t + 0x108) != 0) {
        return 0;
    }
    if (*(int *) (t + 0x1d8) == 4) {
        func_ov123_02081f10(a0, &data_ov123_020d54a4);
        return 2;
    }
    if (a2 == 0) {
        func_ov123_02081f10(a0, &data_ov123_020d5598);
        return 2;
    }
    func_ov123_02082400(buf, a2, 0x401);
    if (buf[0] != 0) {
        p = buf;
        do {
            if (*p == 0x5c) {
                *p = 0x2f;
            }
            p++;
        } while (*p != 0);
    }
    func_ov123_02079fc0(a0, t + 0x1f4, &data_ov123_020d55a8);
    func_ov123_02079fc0(a0, t + 0x1f4, &data_ov123_020d54d4);
    func_ov123_02079f88(a0, t + 0x1f4, *(int *) (t + 0x198));
    func_ov123_02079fc0(a0, t + 0x1f4, &data_ov123_020d55b4);
    func_ov123_02079f88(a0, t + 0x1f4, a1);
    func_ov123_02079fc0(a0, t + 0x1f4, &data_ov123_020d55c4);
    func_ov123_02079fc0(a0, t + 0x1f4, buf);
    func_ov123_02079fc0(a0, t + 0x1f4, &data_ov123_020d54e0);
    return 0;
}
