/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020674a4();                            /* extern */

void func_02069c50(void *arg0, void *arg1) {
    void *temp_r1;

    func_020674a4();
    temp_r1                      = arg1 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
}
