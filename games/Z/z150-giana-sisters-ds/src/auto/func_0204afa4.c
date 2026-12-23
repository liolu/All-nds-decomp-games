/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c400();                      /* extern */

void func_0204afa4(void *arg0, void *arg1) {
    void *temp_r1;

    func_0204c400(arg1);
    temp_r1                     = arg1 + 0x30;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(temp_r1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
}
