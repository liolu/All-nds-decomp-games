/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020dd5b4();              /* extern */
void *func_020dd6a8();                           /* extern */
M2C_UNK func_020dd764();                      /* extern */
M2C_UNK func_020dd780();                      /* extern */
M2C_UNK func_020dd82c();                      /* extern */

void func_020dd894(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_020dd6a8(0x80000000);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg0;
    func_020dd5b4(temp_r0 + 0x10, temp_r0 + 0x14);
    func_020dd780(temp_r0);
    func_020dd82c(temp_r0);
    func_020dd764(temp_r0);
}
