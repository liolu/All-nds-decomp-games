/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern s32 *data_ov003_02166ab4;

void func_ov003_0213966c(void) {
    s32 temp_r5;

    if (data_ov003_02166ab4 != NULL) {
        temp_r5 = *data_ov003_02166ab4;
        if (temp_r5 != 0) {
            func_02035f40(func_0201b55c(), temp_r5);
            data_ov003_02166ab4 = NULL;
        }
    }
}
