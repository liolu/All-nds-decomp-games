/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020021f0();                 /* extern */
M2C_UNK func_02006344();            /* extern */
M2C_UNK func_02009a70();                      /* extern */
s32 func_02009f88();                /* extern */

void func_02009a00(void *arg0) {
    u32 var_r4;

loop_1:
    var_r4 = M2C_FIELD(arg0, u32 *, 0x20);
    if (var_r4 > 0x100U) {
        var_r4 = 0x100;
    }
    func_020021f0(arg0 + 0xE0, 0x100);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x10) = (s32) (arg0 + 0xE0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0x14) = var_r4;
    if (func_02009f88(arg0, 6, 1) != 0) {
        func_02006344(arg0 + 0xE0, M2C_FIELD(arg0, s32 *, 0x1C), var_r4);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + var_r4);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + var_r4);
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) - var_r4);
        if (M2C_FIELD(arg0, u32 *, 0x20) != 0) {
            goto loop_1;
        }
    }
    func_02009a70(arg0);
}
