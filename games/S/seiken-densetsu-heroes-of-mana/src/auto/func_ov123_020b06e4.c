/* compiler: 1.2/sp3 */
extern int func_ov123_020c6394(void *);
extern int func_ov123_020c6490(int);
extern int func_ov123_020c64b4(int);
extern void func_ov123_020a9dd4(int);
extern void func_ov123_020aa33c(unsigned short, unsigned short, unsigned short, unsigned short);
extern void func_ov123_020b03bc(int);
extern unsigned char data_ov123_020d3704[];
extern unsigned char data_ov123_020dfacc;

void func_ov123_020b06e4(void) {
    unsigned int i;
    unsigned char *p;
    p = data_ov123_020d3704;
    for (i = 0; i < 3; i++, p += 8) {
        if (func_ov123_020c6394(p) != 0) {
            int o;
            func_ov123_020a9dd4(1);
            data_ov123_020dfacc = i;
            o                   = data_ov123_020dfacc * 8;
            func_ov123_020aa33c(
                *(unsigned short *) (data_ov123_020d3704 + 0x18 + o), *(unsigned short *) (data_ov123_020d3704 + 0x1c + o),
                *(unsigned short *) (data_ov123_020d3704 + 0x1a + o), *(unsigned short *) (data_ov123_020d3704 + 0x1e + o));
            return;
        }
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
        func_ov123_020b03bc(1);
        return;
    }
    if (func_ov123_020c6490(0x80) == 0) {
        return;
    }
    func_ov123_020b03bc(3);
}
