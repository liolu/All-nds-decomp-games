#include "m2c.h"

M2C_UNK func_02002018();                     /* extern */
M2C_UNK func_02002220();                            /* extern */
M2C_UNK func_020065c0();               /* extern */
void *func_0202fdbc();                              /* extern */
M2C_UNK func_020bd614();                            /* extern */

void func_0202e6a0(void) {
    s32 temp_r0;
    void *var_r4;

    var_r4 = func_0202fdbc();
    if (var_r4 == NULL) {
        return;
    }
loop_2:
    temp_r0 = M2C_FIELD(var_r4, s32 *, 0x10);
    if (!(temp_r0 & 0x40000000) && (temp_r0 & 0x10000000)) {
        func_02002220();
        func_020065c0(M2C_FIELD(var_r4, s32 *, 0x44),
                      M2C_FIELD(var_r4, s32 *, 0x48) + (((u32) (M2C_FIELD(var_r4, s32 *, 0x18) << 0x1E) >> 0x11) + 0x06898000),
                      M2C_FIELD(var_r4, s32 *, 0x4C));
        func_02002018(0x80);
        if (!(M2C_FIELD(var_r4, s32 *, 0x10) & 0x08000000) && (M2C_FIELD(var_r4, s32 *, 0x44) != 0)) {
            func_020bd614();
            M2C_FIELD(var_r4, s32 *, 0x44) = 0;
        }
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) (M2C_FIELD(var_r4, s32 *, 0x10) & ~0x10000000);
        return;
    }
    var_r4 = M2C_FIELD(var_r4, void **, 4);
    if (var_r4 == NULL) {
        return;
    }
    goto loop_2;
}
