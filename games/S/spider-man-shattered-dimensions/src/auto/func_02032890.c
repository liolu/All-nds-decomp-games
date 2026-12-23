/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02031e80();                            /* extern */
void *func_02032008();                           /* extern */
M2C_UNK func_020338d4();                     /* extern */
M2C_UNK func_020338e8();                    /* extern */

void func_02032890(void) {
    s32 var_r5;
    void *temp_r0;

    func_02031e80();
    var_r5 = 0;
    do {
        temp_r0 = func_02032008(var_r5);
        if (temp_r0 != NULL) {
            func_020338d4(var_r5, M2C_FIELD(temp_r0, u8 *, 0));
            func_020338e8(var_r5, M2C_FIELD(temp_r0, u16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
