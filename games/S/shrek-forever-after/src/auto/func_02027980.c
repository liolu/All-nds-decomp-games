/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02029728();                    /* extern */
M2C_UNK func_0202987c();                         /* extern */
s32 func_0202c250();                          /* extern */

void func_02027980(void *arg0) {
    s32 temp_r5;

    func_0202987c(M2C_FIELD(arg0, s32 *, 0xE4));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xE4);
    func_02029728(temp_r5, func_0202c250(arg0));
}
