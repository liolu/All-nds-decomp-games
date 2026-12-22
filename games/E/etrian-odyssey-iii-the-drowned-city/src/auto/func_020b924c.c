/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern s32 *data_02135e64;

void func_020b924c(void) {
    s32 *temp_r4;

    temp_r4 = data_02135e64;
    if (temp_r4 == NULL) {
        return;
    }
    func_02035f40(func_0201b55c(), *temp_r4);
}
