/* compiler: 1.2/sp3 */
extern void func_ov123_020a9dd4(int);
extern void func_ov123_020bad1c(int);
extern void func_ov123_020baf3c(void);
extern int func_ov123_020c6394(void *);
extern int func_ov123_020c6490(int);
extern int func_ov123_020c64b4(int);
extern unsigned char data_ov123_020d39c0[];
extern unsigned char data_ov123_020dfb50;

void func_ov123_020bb3a0(void) {
    unsigned int i;
    unsigned char *p;
    p = data_ov123_020d39c0;
    for (i = 0; i < 7; i++) {
        if (func_ov123_020c6394(p) != 0) {
            func_ov123_020a9dd4(1);
            data_ov123_020dfb50 = i;
            func_ov123_020baf3c();
            return;
        }
        p += 8;
    }
    if (func_ov123_020c64b4(1) != 0) {
        func_ov123_020a9dd4(1);
        return;
    }
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020bad1c(1);
        return;
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020bad1c(3);
        return;
    }
    if (func_ov123_020c6490(0x20) != 0) {
        func_ov123_020bad1c(0);
        return;
    }
    if (func_ov123_020c6490(0x10) == 0) {
        return;
    }
    func_ov123_020bad1c(2);
}
