/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern s32 *data_02136bd0;

void func_020d3908(void) {
    s32 *temp_r4;

    temp_r4 = data_02136bd0;
    if (temp_r4 == NULL) {
        return;
    }
    func_02035f40(func_0201b55c(), *temp_r4);
}
