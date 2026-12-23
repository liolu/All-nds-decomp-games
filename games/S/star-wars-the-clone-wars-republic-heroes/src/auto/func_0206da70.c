/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206018c();                        /* extern */
M2C_UNK func_0206db88();                      /* extern */
M2C_UNK func_0206ddc4();                  /* extern */
M2C_UNK func_0207a0ac();              /* extern */

void *func_0206da70(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 sp0;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, void **, 4)  = arg3;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0206018c(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0206ddc4(&sp0, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x14) = sp0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    temp_r0                      = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r0, s32 *, 0xE8) != M2C_FIELD(temp_r0, s32 *, 0x68)) {
        func_0207a0ac(temp_r0, arg0);
        return arg0;
    }
    func_0206db88(arg0);
    return arg0;
}
