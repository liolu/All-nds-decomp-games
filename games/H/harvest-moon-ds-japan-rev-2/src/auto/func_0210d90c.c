/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021071fc();                /* extern */
M2C_UNK func_02107270();                /* extern */
M2C_UNK func_0212f924(); /* extern */

void func_0210d90c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 temp_r0_2;
    void *temp_r0;
    void *temp_r2;

    M2C_FIELD(arg0, void **, 0) = arg1;
    temp_r0                     = M2C_FIELD(arg0, void **, 0);
    func_021071fc(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r0, s16 *, 0), M2C_FIELD(temp_r0, s8 *, 2));
    func_0212f924(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0), 0xE7, 5, arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x10) = 2;
    M2C_FIELD(arg0, s32 *, 4)   = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = arg3;
    temp_r0_2                   = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0);
    if (((s32) temp_r0_2 >= 0xF7) && ((s32) temp_r0_2 <= 0xFB)) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0x1800;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) (M2C_FIELD(arg0, u8 *, 0x12) | 1);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    M2C_FIELD(arg0, s8 *, 0x21) = -1;
    temp_r2                     = M2C_FIELD(arg0, void **, 0);
    func_02107270(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r2, s16 *, 0), M2C_FIELD(temp_r2, s8 *, 2));
}
