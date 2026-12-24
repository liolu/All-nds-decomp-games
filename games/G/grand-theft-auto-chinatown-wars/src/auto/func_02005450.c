/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020049f4();                         /* extern */
M2C_UNK func_02005544();                         /* extern */
extern M2C_UNK data_02171520;
extern s8 data_02171c20;

void func_02005450(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02171520, s32 *, 0x60);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020049f4(temp_r4);
            func_02005544(temp_r4);
        }
        M2C_FIELD(&data_02171520, s32 *, 0x60) = 0;
        data_02171c20                          = 0;
    }
}
