/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern M2C_UNK data_ov003_02166aa0;

void func_ov003_02136f48(void) {
    s32 temp_r5;

    if (M2C_FIELD(&data_ov003_02166aa0, void **, 8) != NULL) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_ov003_02166aa0, void **, 8), s32 *, 8);
        if (temp_r5 != 0) {
            func_02035f40(func_0201b55c(), temp_r5);
            M2C_FIELD(&data_ov003_02166aa0, void **, 8) = NULL;
        }
    }
}
