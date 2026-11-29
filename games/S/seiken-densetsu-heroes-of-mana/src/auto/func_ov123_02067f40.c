/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned long long u64;
void func_02011008(const void *, void *, u32);
void func_02010f74(void *, u8, u32);
extern u8 data_ov123_020d50cc[];
extern u32 data_ov123_020da700;
extern u8 data_ov123_020da710[];
typedef struct {
    u64 state;
    u64 mul;
    u64 inc;
} Rng;
extern Rng data_ov123_020da720;

static inline u16 swap16(u16 x) {
    return (u16) ((x >> 8) | (x << 8));
}

static inline u32 rng_next(void) {
    data_ov123_020da720.state = data_ov123_020da720.mul * data_ov123_020da720.state + data_ov123_020da720.inc;
    return (u32) (data_ov123_020da720.state >> 32);
}

u8 *func_ov123_02067f40(u8 *arg0, s8 arg1, u32 *arg2) {
    u32 r;
    func_02010f74(arg0, 0, 0xEC);
    *(u16 *) arg0 = 0x101;
    arg0[2]       = 6;
    r             = rng_next();
    if (arg2 != 0) {
        *arg2 = r;
    }
    *(u16 *) (arg0 + 4)   = swap16((u16) (r >> 16));
    *(u16 *) (arg0 + 6)   = swap16((u16) r);
    *(u16 *) (arg0 + 0xC) = swap16((u16) (data_ov123_020da700 >> 16));
    *(u16 *) (arg0 + 0xE) = swap16((u16) data_ov123_020da700);
    func_02011008(data_ov123_020da710, arg0 + 0x1C, 6);
    *(u16 *) (arg0 + 0xEC) = 0x8263;
    *(u16 *) (arg0 + 0xEE) = 0x6353;
    *(u16 *) (arg0 + 0xF0) = 0x135;
    arg0[0xF2]             = arg1;
    arg0[0xF3]             = 0x3D;
    arg0[0xF4]             = 7;
    arg0[0xF5]             = 1;
    func_02011008(data_ov123_020da710, arg0 + 0xF6, 6);
    arg0[0xFC] = 0xC;
    arg0[0xFD] = 0xA;
    func_02011008(data_ov123_020d50cc, arg0 + 0xFE, 10);
    arg0[0x108] = 0x37;
    arg0[0x109] = 3;
    arg0[0x10A] = 1;
    arg0[0x10B] = 3;
    arg0[0x10C] = 6;
    return arg0 + 0x10D;
}
