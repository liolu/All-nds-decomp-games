/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021934();                         /* extern */
void *func_0207c8bc();                /* extern */
extern M2C_UNK data_020c0238;

s32 func_0201fc7c(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02021934(M2C_FIELD(func_0207c8bc(&data_020c0238, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14)), s32 *, 0xB4) +
                  0x14);
    return 0;
}
