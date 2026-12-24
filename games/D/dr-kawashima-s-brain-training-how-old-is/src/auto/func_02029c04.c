/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02029540();            /* extern */
M2C_UNK func_0202a084();                      /* extern */
M2C_UNK func_02052eec();                      /* extern */
s32 func_02053288();              /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK func_02068300();                /* extern */
M2C_UNK func_02068348();                         /* extern */
s32 func_0206ab54();                             /* extern */
extern M2C_UNK data_020ddacc;

s32 func_02029c04(void *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 1;
    if (func_0206ab54(arg0 + 0x490) != 0) {
        func_02068300(M2C_FIELD(arg0, s32 *, 0x8B0), 0);
        func_02052eec(M2C_FIELD(arg0, void **, 0x8B4));
        M2C_FIELD(arg0, s32 *, 0x1F0) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0xFF;
        M2C_FIELD(arg0, s16 *, 4)     = 3;
        M2C_FIELD(arg0, s32 *, 0x10)  = 0;
        M2C_FIELD(arg0, s32 *, 0x24)  = 0;
        M2C_FIELD(arg0, s32 *, 0x14)  = 0;
        func_02055bac(0x16);
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r0 - 1);
        if ((M2C_FIELD(arg0, s32 *, 0x1EC) == 0) && (M2C_FIELD(&data_020ddacc, u16 *, 4) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        } else if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            func_0202a084(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
                func_02055bac(0x12);
                M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
            } else {
                func_02055bac(0x13);
                M2C_FIELD(arg0, s32 *, 0x1F8) = 1;
            }
            M2C_FIELD(arg0, s16 *, 4)    = 2;
            M2C_FIELD(arg0, s32 *, 0x10) = 4;
            var_r4                       = 0;
        }
    }
    if (var_r4 != 0) {
        func_02068348(M2C_FIELD(arg0, s32 *, 0x8B0));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r0_2 != 0) && (temp_r0_2 < 8)) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r0_2 + 1);
        if (M2C_FIELD(arg0, s32 *, 0x24) == 8) {
            func_02055bac(0x14);
        }
    }
    if (func_02053288(M2C_FIELD(arg0, void **, 0x8B4), &sp0, var_r4) != 0) {
        func_02029540(arg0, sp0,
                      M2C_FIELD(((sp0 * 0x370) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x8B4), s32 *, 4)), s32 *, 0x320));
    }
    return var_r4;
}
