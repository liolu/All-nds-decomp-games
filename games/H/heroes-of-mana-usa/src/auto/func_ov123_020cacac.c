/* compiler: 1.2/sp3 */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_0200c828(u32 m);
extern void func_0200c684(u32 a, u32 b);
extern u32 data_ov123_020e4728;
extern u32 data_ov123_020e472c;
void func_ov123_020cacac(void) {
    volatile u16 *r = (volatile u16 *) 0x04000208;
    u16 t           = *r;
    *r              = 0;
    func_0200c828(data_ov123_020e472c);
    func_0200c684(1, data_ov123_020e4728);
}
