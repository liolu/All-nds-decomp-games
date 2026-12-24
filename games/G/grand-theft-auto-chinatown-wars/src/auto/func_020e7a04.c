/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02010754(); /* extern */
M2C_UNK func_020123a4();    /* extern */
M2C_UNK func_020e7330();            /* extern */
M2C_UNK func_020ed324();     /* extern */
extern M2C_UNK data_021818e4;

u32 func_020e7a04(void *arg0, s32 arg1) {
    s32 sp18[3];
    s32 sp14[1];
    s32 temp_r3;
    s32 var_r2;
    s32 var_r4;
    u32 var_r0;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x3D4);
    var_r0  = (u32) (temp_r3 << 0x11) >> 0x1F;
    if (arg1 != var_r0) {
        M2C_FIELD(arg0, s32 *, 0x3D4) = (s32) ((temp_r3 & 0xFFFFBFFF) | ((u32) (arg1 << 0x1F) >> 0x11));
        var_r0                        = (u32) (M2C_FIELD(arg0, s32 *, 0x3D4) << 0x11) >> 0x1F;
        if (var_r0 != 0) {
            if (((u32) (M2C_FIELD(arg0, s32 *, 0x3D0) << 0x1E) >> 0x1F) != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_020123a4(&data_021818e4, M2C_FIELD(arg0, u16 *, 0x54), var_r2, 0);
            var_r4                        = 0;
            M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D0) & ~2);
            M2C_FIELD(arg0, s8 *, 0x418)  = 0;
            M2C_FIELD(arg0, s8 *, 0x419)  = 0;
            do {
                func_020e7330(arg0, var_r4, 0);
                var_r4 += 1;
            } while (var_r4 < 5);
            (*(s32 *) sp14) = 0x5000;
            func_020ed324(arg0, 0, sp14, 0);
            (*(s32 *) sp18)           = 0;
            M2C_FIELD(sp18, s32 *, 4) = 0;
            M2C_FIELD(sp18, s32 *, 8) = 0;
            var_r0 = func_02010754(&data_021818e4, 0x18, 0x7F, M2C_FIELD(arg0, u16 *, 0x54), 0xBB8, -1, 1, sp18, 0);
        }
    }
    return var_r0;
}
