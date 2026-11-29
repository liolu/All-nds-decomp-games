/* compiler: 1.2/sp3 */
extern signed char func_ov123_020a9df4(void);
extern void func_ov123_020bf32c(int);
extern void func_ov123_020ae09c(void *);
extern void func_ov123_020b1b04(void);
extern unsigned char data_ov123_020dfaec;
void func_ov123_020b1b2c(void) {
    signed char r = func_ov123_020a9df4();
    if (r != 0) {
        if (r != 1) {
            return;
        }
        data_ov123_020dfaec = 1;
        func_ov123_020bf32c(6);
    } else {
        data_ov123_020dfaec = 0;
        func_ov123_020bf32c(7);
    }
    func_ov123_020ae09c(func_ov123_020b1b04);
}
