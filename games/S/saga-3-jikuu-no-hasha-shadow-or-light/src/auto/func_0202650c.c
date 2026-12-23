/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
M2C_UNK func_0201bd28();              /* extern */
extern M2C_UNK data_0213c30c;

void func_0202650c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02014438();
    func_0201bd28(&data_0213c30c, arg0);
    func_0201444c(temp_r4);
}
