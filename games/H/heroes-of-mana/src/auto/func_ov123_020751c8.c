/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandState;

extern u8 data_ov123_020e0be8;
extern RandState data_ov123_020df240;
extern u8 data_ov123_020e0bf0[];
extern void func_ov123_02075154(u32 *, s32);
extern void func_ov123_02077fb4(u8 *);
extern s32 func_0200fa98(void);
extern void func_ov123_02077ef4(u8 *, u8 *, s32);
extern void func_ov123_02077e44(u8 *, u8 *);
extern void func_0200faac(s32);

void func_ov123_020751c8(u8 *out, s32 len) {
    u32 tmp;
    u8 S[0x14];
    u8 B[0x60];
    s32 lock;
    s32 n;
    s32 idx;
    s32 k;
    u32 c;
    s32 b;

    if (data_ov123_020e0be8 == 0) {
        data_ov123_020df240.x = data_ov123_020df240.mul * data_ov123_020df240.x + data_ov123_020df240.add;
        tmp                   = data_ov123_020df240.x >> 32;
        func_ov123_02075154(&tmp, 4);
    }
    n   = 0;
    idx = 0x14;
    while (n < len) {
        if (idx == 0x14) {
            func_ov123_02077fb4(B);
            lock = func_0200fa98();
            func_ov123_02077ef4(B, data_ov123_020e0bf0, 0x14);
            func_ov123_02077e44(B, S);
            c = 1;
            for (k = 0x13; k >= 0; k--) {
                tmp                    = c + (data_ov123_020e0bf0[k] + S[k]);
                data_ov123_020e0bf0[k] = tmp;
                c                      = tmp >> 8;
            }
            func_0200faac(lock);
            idx = 0;
        }
        b = S[idx++];
        if (b != 0) {
            out[n++] = b;
        }
    }
}
