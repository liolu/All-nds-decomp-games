/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa09c();              /* extern */
M2C_UNK func_01ffa13c();                      /* extern */
M2C_UNK func_02135cdc();                            /* extern */

void func_0200e2e4(void *arg0, void *arg1) {
    void *var_r1;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0xCF) == 0) {
        if (var_r1 == NULL) {
            var_r1 = arg0 + 0x10;
        }
        M2C_FIELD(arg0, void **, 0x4C) = (void *) (arg0 + 0x2C);
        func_01ffa09c(arg0, var_r1);
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            M2C_FIELD(arg0, s32 *, 8)    = 1;
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
            M2C_FIELD(arg0, s32 *, 0x58) = 0;
            func_02135cdc();
            M2C_FIELD((void *) 0x04000208, s16 *, 0)   = 0;
            M2C_FIELD((void *) 0x04000208, s32 *, 8)   = (s32) (M2C_FIELD((void *) 0x04000208, s32 *, 8) | 0x200200);
            M2C_FIELD((void *) 0x04000208, s32 *, 0xC) = 0x200200000;
            func_01ffa13c(arg0);
            M2C_FIELD((void *) 0x04000208, s16 *, 0) = 1;
        }
    }
}
