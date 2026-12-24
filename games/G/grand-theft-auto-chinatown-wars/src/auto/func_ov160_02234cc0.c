/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();                             /* extern */
void *func_02007778(); /* extern */
extern M2C_UNK data_027e0118;

void *func_ov160_02234cc0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_r4;

    var_r4                      = NULL;
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    if (arg1 != 0) {
        var_r4 = func_02007778(&data_027e0118, arg1, 0, 0, 0, arg2, arg3, 3, 0x10, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0)   = var_r4;
    M2C_FIELD(var_r4, u8 *, 0x12) = (u8) (3 & M2C_FIELD(var_r4, u8 *, 0x12));
    M2C_FIELD(arg0, s32 *, 4)     = (s32) (func_01ff8ab0(0x2000) - 0x1000);
    M2C_FIELD(arg0, s32 *, 8)     = (s32) (func_01ff8ab0(0x3C00) + 0x400);
    return arg0;
}
