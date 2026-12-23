/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02067d5c();              /* extern */
extern M2C_UNK data_020ba100;

void func_0201effc(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02067d5c(&data_020ba100, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14));
}
