/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern s32 *data_ov002_02147c3c;

void func_ov002_0213d5e0(void) {
    s32 *temp_r4;

    temp_r4 = data_ov002_02147c3c;
    if (temp_r4 == NULL) {
        return;
    }
    func_02035f40(func_0201b55c(), *temp_r4);
}
