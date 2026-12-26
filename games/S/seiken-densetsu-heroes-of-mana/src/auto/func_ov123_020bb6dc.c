/* compiler: 1.2/sp3 */
typedef struct S22 {
    char c[22];
} S22;
extern void func_ov123_020aa254(void *, void *);
extern void *func_ov123_020aa29c(S22 *);
extern int func_ov123_020c44b8(void *, int, int);
extern void func_ov123_020c5fd4(int, int);
extern unsigned char GX_LoadBGPltt;
extern unsigned char GX_LoadOBJPltt;
extern S22 data_ov123_020d3990;
extern unsigned char data_ov123_020d99a8;
extern unsigned char data_ov123_020d99bc;
extern unsigned char data_ov123_020d99d4;
extern unsigned char data_ov123_020d99ec;
extern int *data_ov123_020dfb54;
extern unsigned char func_0200c18c;
extern unsigned char func_0200beb4;

void func_ov123_020bb6dc(void) {
    S22 s = data_ov123_020d3990;
    func_ov123_020aa254(&data_ov123_020d99a8, &GX_LoadOBJPltt);
    func_ov123_020aa254(&data_ov123_020d99bc, &func_0200beb4);
    func_ov123_020aa254(&data_ov123_020d99d4, &GX_LoadBGPltt);
    func_ov123_020aa254(&data_ov123_020d99ec, &func_0200c18c);
    *data_ov123_020dfb54 = func_ov123_020c44b8(func_ov123_020aa29c(&s), 0, 4);
    func_ov123_020c5fd4(1, 0x10);
    *(unsigned short *) 0x04001008 = (*(unsigned short *) 0x04001008 & ~3) | 3;
    *(unsigned short *) 0x0400100A = (*(unsigned short *) 0x0400100A & ~3) | 3;
    *(unsigned short *) 0x0400000A = (*(unsigned short *) 0x0400000A & ~3) | 3;
    *(unsigned short *) 0x0400000C = (*(unsigned short *) 0x0400000C & ~3) | 3;
}
