/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000ee4();                 /* extern */

void func_02000ec8(void *arg0) {
    void *temp_r0;

    func_02000ee4(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    temp_r0                      = arg0 + 4;
    M2C_FIELD(arg0, void **, 4)  = temp_r0;
    M2C_FIELD(arg0, void **, 8)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
