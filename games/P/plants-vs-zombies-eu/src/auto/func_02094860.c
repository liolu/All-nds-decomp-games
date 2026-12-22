/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206e6e0();                /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_02073b90();            /* extern */

void func_02094860(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C));
    func_02073b90(temp_r0, 0x3F59999A, 0x3E6147AE);
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0xC1300000;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0x42820000;
    M2C_FIELD(arg0, s32 *, 0x2C)    = 3;
    M2C_FIELD(arg0, s32 *, 0x28)    = 0x1F4;
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x15);
}
