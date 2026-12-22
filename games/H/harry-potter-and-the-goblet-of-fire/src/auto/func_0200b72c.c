/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
M2C_UNK func_0200bbc4();                         /* extern */

void func_0200b72c(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02002bec();
    func_0200bbc4(arg1);
    func_02002c00(temp_r4);
}
