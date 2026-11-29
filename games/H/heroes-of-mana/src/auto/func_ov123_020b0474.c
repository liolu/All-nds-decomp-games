/* compiler: 1.2/sp3 */
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
void func_ov123_020af5e8(u8, s32, s32);
void func_ov123_020cb618(s32, void *);
extern u8 *data_ov123_020e45bc;
extern u8 data_ov123_020d7a74[];
extern u8 func_ov123_020b03c4[];

void func_ov123_020b0474(s32 arg0) {
    u8 *lr;
    volatile u32 *ip;
    s32 r3;
    s32 t;
    volatile s32 h;
    volatile s32 w;

    lr = data_ov123_020e45bc;
    ip = *(volatile u32 **) (lr + 0x60);
    r3 = *(u16 *) (data_ov123_020d7a74 + 0x32);
    h  = (*ip & 0x1FF0000) >> 16;
    w = t = *ip & 0xFF;
    w = t = t - 0xC;
    if (t > r3) {
        func_ov123_020af5e8(lr[0x11D], 1, t);
        return;
    }
    func_ov123_020af5e8(lr[0x11D], 1, r3);
    func_ov123_020af5e8(data_ov123_020e45bc[0x11D], 2, 0xC0);
    func_ov123_020cb618(arg0, func_ov123_020b03c4);
}
