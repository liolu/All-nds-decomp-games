/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e4b8();                         /* extern */
s32 func_0210e93c();                             /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
extern M2C_UNK data_0216500c;

void func_0210e8b8(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_0210f764();
    temp_r4 = M2C_FIELD(&data_0216500c, void **, 4);
loop_1:
    if (func_0210e93c(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_0210e4b8(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0210f778(temp_r7);
}
