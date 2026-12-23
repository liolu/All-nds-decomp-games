/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d5d4();                         /* extern */
M2C_UNK func_0206d678();                  /* extern */

void func_0206c37c(void *arg0) {
    s32 sp0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xD0);
    func_0206d5d4(temp_r5);
    func_0206d678(&sp0, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x164) = (s32) (sp0 >> 0xC);
    M2C_FIELD(arg0, s32 *, 0x16C) = (s32) (sp0 >> 0xC);
}
