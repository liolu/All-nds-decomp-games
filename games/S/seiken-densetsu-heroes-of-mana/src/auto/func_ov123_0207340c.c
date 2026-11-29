/* compiler: 1.2/sp2p3 */
int func_02010560();
void func_02010574(int);
int func_02023c6c(unsigned char *, int, int);
extern unsigned char data_ov123_020dc0e4[];
void func_ov123_0207340c(int arg0) {
    int i;
    int t;
    unsigned char *p;
    t = func_02010560();
    p = data_ov123_020dc0e4;
    for (i = 0; i < 4; i++) {
        if ((p[0x5A] != 0) && (func_02023c6c(p, arg0 + 0x74, 0x20) == 0)) {
            p[0x5A] = 0;
            break;
        }
        p += 0x5C;
    }
    func_02010574(t);
}
