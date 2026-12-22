/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202ca9c(); /* extern */
s32 func_0202cb5c();              /* extern */
s32 func_0202cd20();                             /* extern */
M2C_UNK func_0202ce44();                    /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202ce7c(u32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 >= (u32) M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 8)) {
        return 8;
    }
    temp_r4 = (arg0 * 0x14) + M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0);
    if (func_0202ca9c(0, &sp0, 1, 0) != 1) {
        return 3;
    }
    if ((arg1 != 0) && ((u32) M2C_FIELD(temp_r4, u32 *, 4) > 0x8000U)) {
        return 9;
    }
    func_0202ce44(temp_r4, M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14));
    temp_r0 = func_0202cb5c(M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14),
                            M2C_FIELD(temp_r4, u32 *, 4) + 4, arg1);
    if (temp_r0 != 1) {
        return temp_r0;
    }
    if (func_0202cd20(arg0) == 3) {
        return 3;
    }
    return 1;
}
