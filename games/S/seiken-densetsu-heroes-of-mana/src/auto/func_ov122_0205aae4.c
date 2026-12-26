#include "m2c.h"
typedef struct {
    u32 lo : 16;
    u32 hi : 16;
} H;
extern s32 func_ov123_020cf328(void);
extern s32 func_ov123_020d02d8(void);
extern void func_ov122_02058d94(s32);
extern void func_ov122_02058d74(s32, s32);
extern void func_020037e8(s32);
extern s32 func_ov123_020cec04(void);
extern void func_ov122_02059a38(s32);
extern s32 func_ov122_02051a10(void);
typedef struct {
    u8 pad[0xc];
    H h;
} W;
extern W data_ov122_020606c0;
extern u8 *data_02038538;
typedef struct {
    u8 pad[0xc];
    s32 v;
} X;
extern X data_ov122_020623b0;
typedef struct {
    u32 a : 8;
    u32 f : 2;
    u32 b : 22;
} Y;
typedef struct {
    u8 pad[0xde0];
    Y y;
} Z;
extern Z data_ov122_02061504;
extern H data_ov122_020606cc;

s32 func_ov122_0205aae4(void) {
    u32 k;
    u32 hi;
    if (func_ov123_020cf328() != 0) {
        data_ov122_020606c0.h.hi = func_ov123_020d02d8() + 0x32;
        hi                       = data_ov122_020606c0.h.hi;
        if (hi >= 0x32 && hi <= 0x5c) {
            k = hi - 0x32;
            if ((*(u32 *) (*(u8 **) (data_02038538 + 0x2c) + (k >> 5) * 4 + 0x1000 + 0x90) >> (k & 0x1f) & 1) == 0) {
                func_ov122_02058d94(0x80000000);
                data_ov122_020623b0.v   = 1;
                data_ov122_02061504.y.f = 1;
                func_ov122_02058d74(0x100, 0x80000000);
                func_020037e8(0x86);
                for (;;) {
                    if (func_ov123_020cec04() == 0) {
                        func_ov122_02059a38(3);
                        return 0;
                    }
                    if (func_ov122_02051a10() == 4) {
                        break;
                    }
                }
                data_ov122_020606cc.hi = data_ov122_020606cc.hi - 0x32;
                k                      = data_ov122_020606c0.h.hi;
                if (k < 0x32) {
                    *(u32 *) (*(u8 **) (data_02038538 + 0x2c) + 0x1090 + (k >> 5) * 4) |= 1 << (k & 0x1f);
                }
            }
        }
    }
    return 1;
}
