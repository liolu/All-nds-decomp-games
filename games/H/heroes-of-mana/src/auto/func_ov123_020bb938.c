/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x18];
    u32 *arr[5];
    u32 *a2c;
    u32 *a30;
    u32 *a34;
    u8 pad1[0x44 - 0x38];
    u8 flag;
} G;

extern u16 data_ov123_020e4670;
extern G *data_ov123_020e4674;

s32 func_02008fb4(u16 a, s32 b);
s32 func_02008ff0(u16 a, s32 b);

static inline void GetPos(const u32 *oam, u32 *x, u32 *y) {
    *x = (*oam & 0x01ff0000) >> 16;
    *y = *oam & 0x000000ff;
}

static inline void SetPos(u32 *oam, s32 x, s32 y) {
    *oam = (*oam & 0xfe00ff00) | (y & 0xff) | ((x & 0x1ff) << 16);
}

void func_ov123_020bb938(void) {
    s32 x;
    s32 y;
    s32 n;
    s32 base;
    s32 k;
    s32 i;

    n    = func_02008fb4(data_ov123_020e4670, 0x1D);
    base = 0x34 - func_02008ff0(data_ov123_020e4670, 0x1D);
    if (data_ov123_020e4674->a34 != NULL) {
        if (n == 0) {
            x = 0x26;
        } else {
            x = 0x100;
        }
        SetPos(data_ov123_020e4674->a34, x, base);
    }
    k = base;
    for (i = 0; i < 5; i++) {
        GetPos(data_ov123_020e4674->arr[i], (u32 *) &x, (u32 *) &y);
        SetPos(data_ov123_020e4674->arr[i], x, k);
        k += 0x1D;
    }
    if (n <= 2) {
        GetPos(data_ov123_020e4674->a2c, (u32 *) &x, (u32 *) &y);
        SetPos(data_ov123_020e4674->a2c, x, (2 - n) * 0x1D + base);
    } else {
        SetPos(data_ov123_020e4674->a2c, 0x100, 0);
    }
    if (n >= 2 && n <= 6) {
        GetPos(data_ov123_020e4674->a30, (u32 *) &x, (u32 *) &y);
        SetPos(data_ov123_020e4674->a30, x, (6 - n) * 0x1D + base);
    } else {
        SetPos(data_ov123_020e4674->a30, 0x100, 0);
    }
    data_ov123_020e4674->flag = 1;
}
