#include "m2c.h"

M2C_UNK func_0202b100();           /* extern */
s32 func_ov002_021b14f0();              /* extern */

void func_ov002_021b1b0c(void *arg0, s8 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s8 *, 0x2E) = arg1;
    temp_r0                     = func_ov002_021b14f0(M2C_FIELD(arg0, s32 *, 0x10), 0);
    if ((M2C_FIELD(arg0, s32 *, 0x24) == 0) && (temp_r0 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_021b14f0(M2C_FIELD(arg0, s32 *, 0x10), 1);
        func_0202b100(M2C_FIELD(arg0, s32 *, 0x24), 0xF9, arg2 - 6);
        func_0202b100(M2C_FIELD(arg0, s32 *, 0x28), 0xF9, arg2 + 0x1E);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
