typedef unsigned char u8;
extern char data_ov123_020dd3e4[];
extern char data_ov123_020dd3ec[];
extern char data_ov123_020dd3f4[];
int OS_SNPrintf(char *, int, char *, char *, ...);
int strlen(char *);
void MI_CpuCopy8(void *, void *, int);
void gpSendBuddyMessageA(int, int, char *);
void DWCi_SendGPBuddyMsgCommand(int a, int c, int b, char *s) {
    char buf[0x200];
    int len;
    char *p;
    int n;
    len            = OS_SNPrintf(buf, 0x200, data_ov123_020dd3e4, data_ov123_020dd3ec, 3, data_ov123_020dd3f4);
    buf[len]       = c;
    (buf + 1)[len] = 0;
    p              = buf + 1 + len;
    if (s != 0) {
        n = strlen(s);
        MI_CpuCopy8(s, p, n);
        p[n] = 0;
    }
    gpSendBuddyMessageA(a, b, buf);
}
