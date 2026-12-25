/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_02007234();           /* extern */
M2C_UNK func_02009edc();                   /* extern */
s32 func_0200a104(); /* extern */
M2C_UNK func_0200a204();                   /* extern */
s32 func_0200a358();             /* extern */
extern M2C_UNK func_0200951c;

u32 func_02009b54(void *arg0, s32 arg1, u32 arg2) {
    s32 sp4[18];
    u32 temp_r4;
    s32 temp_r5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5_2;

    temp_r4 = (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x38) + 0x3F) & ~0x1F;
    if (temp_r4 <= arg2) {
        temp_r5 = (arg1 + 0x1F) & ~0x1F;
        func_02009edc(sp4);
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (func_0200a104(sp4, arg0, temp_r2, temp_r2 + M2C_FIELD(arg0, s32 *, 0x30), -1) != 0) {
            if (func_0200a358(sp4, temp_r5, M2C_FIELD(arg0, s32 *, 0x30)) < 0) {
                func_02007234(temp_r5, 0, M2C_FIELD(arg0, s32 *, 0x30));
            }
            func_0200a204(sp4);
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r5;
        temp_r2_2                    = M2C_FIELD(arg0, s32 *, 0x34);
        temp_r5_2                    = temp_r5 + M2C_FIELD(arg0, s32 *, 0x30);
        if (func_0200a104(sp4, arg0, temp_r2_2, temp_r2_2 + M2C_FIELD(arg0, s32 *, 0x38), -1) != 0) {
            if (func_0200a358(sp4, temp_r5_2, M2C_FIELD(arg0, s32 *, 0x38)) < 0) {
                func_02007234(temp_r5_2, 0, M2C_FIELD(arg0, s32 *, 0x38));
            }
            func_0200a204(sp4);
        }
        M2C_FIELD(arg0, s32 *, 0x34)      = temp_r5_2;
        M2C_FIELD(arg0, s32 *, 0x44)      = arg1;
        M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_0200951c;
        M2C_FIELD(arg0, s32 *, 0x1C)      = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    }
    return temp_r4;
}
