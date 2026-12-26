/* compiler: 1.2/sp3 */
typedef struct St {
    int *p0;
    unsigned int mode;
    unsigned char pad[0x28];
    int w30;
    unsigned int lo;
    unsigned int hi;
} St;
extern unsigned long long func_0200fdf8(void);
extern void func_ov123_02077f3c(int *);
extern int func_ov123_02095338(void);
extern void func_ov123_020973fc(void);
extern void func_ov123_02097ac4(int, int);
extern St *data_ov123_020dcdac;

void func_ov123_02097b34(void) {
    unsigned long long t;
    if (data_ov123_020dcdac == 0) {
        return;
    }
    if (func_ov123_02095338() != 0) {
        return;
    }
    switch (data_ov123_020dcdac->mode) {
        case 1:
            func_ov123_020973fc();
            return;
        case 2:
        case 3:
        case 4:
            if (data_ov123_020dcdac->p0 != 0 && *data_ov123_020dcdac->p0 != 0) {
                func_ov123_02077f3c(data_ov123_020dcdac->p0);
            }
            if (data_ov123_020dcdac->w30 == 0) {
                return;
            }
            t = func_0200fdf8() - *(unsigned long long *) ((unsigned char *) data_ov123_020dcdac + 0x34);
            if ((t * 64) / 0x82EA > 0xEA60) {
                func_ov123_02097ac4(6, 0xFFFF1172);
                data_ov123_020dcdac->w30 = 0;
            }
            return;
        case 0:
        case 5:
        default:
            return;
    }
}
