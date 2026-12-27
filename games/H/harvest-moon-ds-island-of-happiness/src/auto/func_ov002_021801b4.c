#include "m2c.h"

s32 func_ov002_0217d39c();                       /* extern */
s32 func_ov002_0217d3d0();                  /* extern */
M2C_UNK func_ov002_0217fde0();     /* extern */
M2C_UNK func_ov002_02182508();              /* extern */
M2C_UNK func_ov002_021825dc();          /* extern */
s32 func_ov002_02184210();                    /* extern */
s32 func_ov002_021842d4();                          /* extern */

void func_ov002_021801b4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_021842d4();
    if (func_ov002_0217d39c(M2C_FIELD(arg0, s32 *, 0x48)) == 0) {
        func_ov002_02182508(temp_r4, 0x3FF);
        return;
    }
    if (func_ov002_0217d3d0(M2C_FIELD(arg0, s32 *, 0x48), func_ov002_02184210(arg0)) == 0) {
        func_ov002_02182508(temp_r4, 0x3FD);
        return;
    }
    func_ov002_021825dc(temp_r4, 5);
    func_ov002_0217fde0(temp_r4, 0x3FE, 0x5F);
}
