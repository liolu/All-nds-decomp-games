/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ea94();                            /* extern */
void *func_0202ec1c();                           /* extern */
M2C_UNK func_020304e8();                     /* extern */
M2C_UNK func_020304fc();                    /* extern */

void func_0202f4a4(void) {
    s32 var_r5;
    void *temp_r0;

    func_0202ea94();
    var_r5 = 0;
    do {
        temp_r0 = func_0202ec1c(var_r5);
        if (temp_r0 != NULL) {
            func_020304e8(var_r5, M2C_FIELD(temp_r0, u8 *, 0));
            func_020304fc(var_r5, M2C_FIELD(temp_r0, u16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
