typedef unsigned char u8;
extern char data_ov123_020d8c78[];
extern char data_ov123_020d8c80[];
extern char data_ov123_020d8c88[];
int func_0200db9c(char *, int, char *, char *, ...);
int func_020274a4(char *);
void func_02011008(void *, void *, int);
void func_ov123_020772dc(int, int, char *);
void func_ov123_0209d6f4(int a, int c, int b, char *s) {
    char buf[0x200];
    int len;
    char *p;
    int n;
    len            = func_0200db9c(buf, 0x200, data_ov123_020d8c78, data_ov123_020d8c80, 3, data_ov123_020d8c88);
    buf[len]       = c;
    (buf + 1)[len] = 0;
    p              = buf + 1 + len;
    if (s != 0) {
        n = func_020274a4(s);
        func_02011008(s, p, n);
        p[n] = 0;
    }
    func_ov123_020772dc(a, b, buf);
}
