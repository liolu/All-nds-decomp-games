/* compiler: 1.2/sp3 */
extern char data_ov123_020d9c04, data_ov123_020d9c34, data_ov123_020d9c40, data_ov123_020d9cf8, data_ov123_020d9d08,
    data_ov123_020d9d14, data_ov123_020d9d24;
extern void gpiSetErrorString(void *, void *);
extern void strzcpy(char *, char *, int);
extern void gpiAppendStringToBuffer(void *, void *, void *);
extern void gpiAppendIntToBuffer(void *, void *, int);

int gpSendBuddyRequestA(void **a0, int a1, char *a2) {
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
        gpiSetErrorString(a0, &data_ov123_020d9c04);
        return 2;
    }
    if (a2 == 0) {
        gpiSetErrorString(a0, &data_ov123_020d9cf8);
        return 2;
    }
    strzcpy(buf, a2, 0x401);
    if (buf[0] != 0) {
        p = buf;
        do {
            if (*p == 0x5c) {
                *p = 0x2f;
            }
            p++;
        } while (*p != 0);
    }
    gpiAppendStringToBuffer(a0, t + 0x1f4, &data_ov123_020d9d08);
    gpiAppendStringToBuffer(a0, t + 0x1f4, &data_ov123_020d9c34);
    gpiAppendIntToBuffer(a0, t + 0x1f4, *(int *) (t + 0x198));
    gpiAppendStringToBuffer(a0, t + 0x1f4, &data_ov123_020d9d14);
    gpiAppendIntToBuffer(a0, t + 0x1f4, a1);
    gpiAppendStringToBuffer(a0, t + 0x1f4, &data_ov123_020d9d24);
    gpiAppendStringToBuffer(a0, t + 0x1f4, buf);
    gpiAppendStringToBuffer(a0, t + 0x1f4, &data_ov123_020d9c40);
    return 0;
}
