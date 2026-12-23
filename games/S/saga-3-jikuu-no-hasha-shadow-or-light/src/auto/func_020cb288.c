/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020380a4();          /* extern */
s32 func_020420a8();                  /* extern */
s32 func_020520b0();                                /* extern */
s32 func_020cb728();                          /* extern */
extern M2C_UNK data_0214895c;

void func_020cb288(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_020420a8(func_020520b0(), &data_0214895c);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x58);
    func_020380a4(temp_r4, temp_r6, arg1, func_020cb728(arg0));
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r4;
}
