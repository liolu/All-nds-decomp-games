#include "m2c.h"

s32 func_01ff89dc();                             /* extern */
s32 func_01ff8a7c();                             /* extern */
M2C_UNK func_020bd074();              /* extern */
M2C_UNK func_020bd21c();      /* extern */

void func_0209f734(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x24) = func_01ff89dc(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_01ff8a7c(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r0                      = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020bd074(temp_r0, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_020bd21c(arg0 + 0x24, arg0 + 0x30, arg0 + 0x3C);
}
