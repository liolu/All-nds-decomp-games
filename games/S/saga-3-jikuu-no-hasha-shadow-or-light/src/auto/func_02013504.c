/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013034();                         /* extern */
s32 func_02013588();                             /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
extern M2C_UNK data_02136314;

void func_02013504(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_02014438();
    temp_r4 = M2C_FIELD(&data_02136314, void **, 4);
loop_1:
    if (func_02013588(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_02013034(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0201444c(temp_r7);
}
