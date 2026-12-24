/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
extern M2C_UNK data_027e0118;

void func_ov152_02235c2c(void *arg0, s32 arg1) {
    s32 var_r1;
    void *var_r0;

    if (arg1 == 0) {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x244;
    } else if (arg1 == 1) {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0xF0;
    } else {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 4) + 0x3C;
    }
    if (var_r1 != 0) {
        var_r0 = func_02007778(&data_027e0118, var_r1, 0, 0, 0, 0, 0x100, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(var_r0, u8 *, 0x12) & 3));
}
