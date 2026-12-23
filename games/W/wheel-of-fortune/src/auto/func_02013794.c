/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02013b9c();                          /* extern */
M2C_UNK func_02013d10();               /* extern */
s32 func_02018268();                          /* extern */
M2C_UNK func_0202b37c();                    /* extern */
M2C_UNK func_0202b3e4();                            /* extern */

void func_02013794(void *arg0, s32 *arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x14) == NULL) || (*arg1 != M2C_FIELD(arg0, s32 *, 0xC))) {
        temp_r0 = func_02013b9c(arg0);
        if (temp_r0 != 0) {
            func_0202b3e4();
            func_02013d10(arg0 + 0xC, arg1);
            if (func_02018268(M2C_FIELD(arg0, void **, 0x14)) != 0) {
                func_0202b37c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
            }
        }
    }
}
