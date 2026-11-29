/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
extern int func_02010560(void);
extern void func_02010574(int);
extern u8 *func_ov123_02063aac(void);
int func_ov123_02064d44(int on) {
    int s = func_02010560();
    u8 *p = func_ov123_02063aac();
    if (p == 0) {
        func_02010574(s);
        return 0;
    }
    if (on) {
        on        = p[0x226a] != 0;
        p[0x226a] = 1;
    } else {
        on        = p[0x226a] != 0;
        p[0x226a] = 0;
    }
    func_02010574(s);
    return on;
}
