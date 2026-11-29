/* compiler: 1.2/sp3 */
typedef struct H {
    unsigned short a;
    unsigned short b;
} H;
extern void func_ov123_020bf32c(int);
extern void func_ov123_020bf464(int);
extern void func_ov123_020c48f4(int, int, int);
extern void func_ov123_020c4968(int, int, int, unsigned short);
extern void func_ov123_020c4a74(int, int, int, unsigned char);
extern int func_ov123_020c4eec(int, unsigned char, int);
extern int *func_ov123_020c60c0(int, int);
extern int func_ov123_020c72a4(int, void *, int, int);
extern unsigned char data_ov123_020d3b68[];
extern unsigned char data_ov123_020d3b78[];
extern H data_ov123_020d3b88[];
extern int *data_ov123_020dfb9c;
extern unsigned char func_ov123_020bfdbc;

void func_ov123_020bfea0(int a) {
    int i;
    unsigned char *p9;
    unsigned char *p8;
    int zero;
    data_ov123_020dfb9c = func_ov123_020c60c0(0x1C, 4);
    p9                  = data_ov123_020d3b68 + a * 5;
    p8                  = data_ov123_020d3b78 + a * 5;
    zero                = 0;
    for (i = 0; i < 5; i++) {
        data_ov123_020dfb9c[i] = func_ov123_020c4eec(1, *p9, 1);
        func_ov123_020c48f4(data_ov123_020dfb9c[i], -1, 0);
        func_ov123_020c4968(data_ov123_020dfb9c[i], -1, -0x2A, data_ov123_020d3b88[i].b);
        func_ov123_020c4a74(data_ov123_020dfb9c[i], -1, zero, *p8);
        p9++;
        p8++;
    }
    data_ov123_020dfb9c[5] = func_ov123_020c72a4(0, &func_ov123_020bfdbc, 0, 0x78);
    func_ov123_020bf464(a);
    func_ov123_020bf32c(0xD);
}
