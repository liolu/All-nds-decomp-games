/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202c20c();                    /* extern */
s32 func_0202c250();                          /* extern */

void func_0202a888(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x68);
    func_0202c20c(temp_r5, func_0202c250());
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x6C);
    func_0202c20c(temp_r5_2, func_0202c250(arg0));
}
