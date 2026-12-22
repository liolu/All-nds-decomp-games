#include "m2c.h"

M2C_UNK func_020aa4ec();                  /* extern */
M2C_UNK func_020afd4c();                  /* extern */

void func_0200e510(void *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 < 1) {
        var_r4 = 1;
    }
    func_020aa4ec(&sp0, M2C_FIELD(arg0, s32 *, 0xB4) + 8);
    sp0 = (sp0 & ~0x1F0000) | ((u32) (var_r4 << 0x1B) >> 0xB);
    func_020afd4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 *, 0x78), &sp0);
}
