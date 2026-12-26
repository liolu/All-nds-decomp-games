/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef unsigned char u8;

extern u32 data_ov123_020da6d0[];
extern u8 data_ov123_020daa1c[];
extern void func_ov123_020691a4(void);
extern void func_ov123_02069248(void);
extern void func_ov123_020691d8(u32 a, u32 b, u32 c);
extern u8 *func_ov123_02067f40(u8 *p, u32 a, u32 b);
extern u32 func_ov123_02067f00(u32 a, u32 b, u32 c, u32 d);
extern void func_ov123_02068690(u8 *p, u32 n);
extern void func_ov123_02069184(void);

void func_ov123_02067760(void) {
    u8 *p4;
    u8 *r0;
    u8 *r2;
    u32 r;
    func_ov123_020691a4();
    func_ov123_02069248();
    func_ov123_020691d8(0x44, 0x43, data_ov123_020da6d0[0]);
    p4  = data_ov123_020daa1c + 0x2a;
    r0  = func_ov123_02067f40(p4, 7, 0);
    *r0 = 0xff;
    r2  = r0 + 1;
    r   = func_ov123_02067f00(0, 0x12c, (u32) r2, (u32) (r2 - p4));
    func_ov123_02068690(p4, (u32) (r - (u32) p4));
    func_ov123_02069184();
}
