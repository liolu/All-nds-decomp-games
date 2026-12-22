/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
extern M2C_UNK data_021143a0;

void func_02039e14(void) {
    func_02035f40(func_0201b55c(), M2C_FIELD(&data_021143a0, s32 *, 0));
    M2C_FIELD(&data_021143a0, s32 *, 0) = 0;
    M2C_FIELD(&data_021143a0, s32 *, 4) = 0;
}
