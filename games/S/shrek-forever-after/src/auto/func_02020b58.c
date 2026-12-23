/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020e3c();                          /* extern */
M2C_UNK func_02020fa4();               /* extern */
s32 func_02025974();                          /* extern */
M2C_UNK func_0203dd1c();                    /* extern */
M2C_UNK func_0203dd84();                            /* extern */

void func_02020b58(void *arg0, s32 *arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x10) == NULL) || (*arg1 != M2C_FIELD(arg0, s32 *, 8))) {
        temp_r0 = func_02020e3c(arg0);
        if (temp_r0 != 0) {
            func_0203dd84();
            func_02020fa4(arg0 + 8, arg1);
            if (func_02025974(M2C_FIELD(arg0, void **, 0x10)) != 0) {
                func_0203dd1c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x10));
            }
        }
    }
}
