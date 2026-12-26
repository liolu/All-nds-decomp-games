extern unsigned short func_0200ff30(void);
extern void func_02023580(void *, void *, int, int);
extern unsigned long long func_0200fdf8(void);
extern char data_ov123_020d546c[], data_ov123_020d548c[];
void func_ov123_02076aec(unsigned *out) {
    if (func_0200ff30() != 1) {
        func_02023580(data_ov123_020d546c, data_ov123_020d548c, 0, 0x667);
    }
    {
        unsigned long long t = func_0200fdf8();
        unsigned long long r = (t * 64) / 0x1ff6210;
        if (out != 0) {
            *out = (unsigned) r;
        }
    }
}
