/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202a54c();                 /* extern */
extern u8 data_020e95d4;
extern M2C_UNK data_0212bc8c;

void func_0209e1bc(s32 arg0) {
    if ((arg0 == 1) && (M2C_FIELD(&data_0212bc8c, s32 *, 4) == 0)) {
        func_0202a54c(2, data_020e95d4);
        M2C_FIELD(&data_0212bc8c, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_0212bc8c, s32 *, 4) = arg0;
}
