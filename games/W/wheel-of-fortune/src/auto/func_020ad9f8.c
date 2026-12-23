/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad5f8();                         /* extern */
s32 func_020ada7c();                             /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */
extern M2C_UNK data_020f2f2c;

void func_020ad9f8(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_020ae970();
    temp_r4 = M2C_FIELD(&data_020f2f2c, void **, 4);
loop_1:
    if (func_020ada7c(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_020ad5f8(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_020ae984(temp_r7);
}
