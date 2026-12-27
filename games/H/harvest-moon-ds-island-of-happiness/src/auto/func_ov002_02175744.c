#include "m2c.h"

M2C_UNK func_0203e4f0();               /* extern */
M2C_UNK func_0208a4b8();                /* extern */
s32 func_ov002_021757a0();                        /* extern */
s32 func_ov002_021757c0();                        /* extern */
s32 func_ov002_021757e0();                        /* extern */

void func_ov002_02175744(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    temp_r4                      = func_ov002_021757a0(M2C_FIELD(arg0, u8 *, 0xF));
    func_0203e4f0(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4 + 0x19, func_ov002_021757c0(M2C_FIELD(arg0, u8 *, 0xF)) + 0x22);
    func_0208a4b8(arg2, func_ov002_021757e0(M2C_FIELD(arg0, u8 *, 0xF)));
}
