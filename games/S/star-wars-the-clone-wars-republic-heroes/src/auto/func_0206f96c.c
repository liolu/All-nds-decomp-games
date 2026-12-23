/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685ac();                            /* extern */
extern M2C_UNK data_020ab54c;

void func_0206f96c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    M2C_FIELD(&data_020ab54c, s32 *, 8)    = arg2;
    M2C_FIELD(&data_020ab54c, s32 *, 0x10) = arg1;
    temp_r1                                = arg1 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0)              = temp_r1;
    M2C_FIELD(arg0, s32 *, 4)              = temp_r1;
    func_020685ac();
}
