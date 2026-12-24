/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0204ca28();
void func_02029f08();
s32 func_0201176c();                                /* extern */
extern M2C_UNK data_0207c874;

s32 func_0201176c();
static inline s32 some(s32 lo, s32 n) {
    return n * func_0201176c() / 0x8000 + lo;
}
static inline s32 range(s32 lo, s32 hi) {
    return (hi - lo + 1) * func_0201176c() / 0x8000 + lo;
}
s32 func_0204a7a4(s32 arg0) {
    s32 sp0[4];
    u8 var_r5;
    u32 var_r1;
    u8 temp_r2;
    s32 var_r4;

    func_0204ca28(sp0, 3, 0);
    var_r5 = 0;
    var_r1 = 0;
    while (var_r1 < 3U) {
        if (((struct {
                u8 p[0x4CC];
                u8 v[1];
            } *) (arg0))
                ->v[(var_r1 << 5)] != 0) {
            temp_r2 = var_r5;
            var_r5 += 1;
            *(s8 *) ((s8 *) M2C_FIELD(sp0, s32 *, 12) + temp_r2) = (s8) var_r1;
        }
        var_r1 = (u32) (u8) (var_r1 + 1);
    }
    if (var_r5 == 0) {
        var_r4                    = 0xFF;
        M2C_FIELD(sp0, s32 **, 0) = &data_0207c874;
        func_02029f08(sp0);
    } else {
        var_r4                    = *(u8 *) ((s8 *) M2C_FIELD(sp0, s32 *, 12) + (some(0, var_r5)));
        M2C_FIELD(sp0, s32 **, 0) = &data_0207c874;
        func_02029f08(sp0);
    }
    return (s32) var_r4;
}
