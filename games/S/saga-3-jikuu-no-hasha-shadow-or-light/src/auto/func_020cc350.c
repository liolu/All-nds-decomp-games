/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020380a4();          /* extern */
s32 func_020420a8();                  /* extern */
s32 func_020520b0();                                /* extern */
extern M2C_UNK data_0214892c;

void func_020cc350(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020420a8(func_020520b0(), &data_0214892c);
    func_020380a4(temp_r0, M2C_FIELD(arg0, s32 *, 0x58), arg1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r0;
}
