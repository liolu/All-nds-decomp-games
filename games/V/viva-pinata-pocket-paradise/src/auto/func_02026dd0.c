/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0207e30c();                                 /* extern */
extern u8 data_020aeb90;
extern M2C_UNK data_020bd7c4;

u8 func_02026dd0(s32 arg0) {
    if (((M2C_FIELD(&data_020bd7c4, s32 *, 4) != 0) && (M2C_FIELD(&data_020bd7c4, s32 *, 4) != arg0)) ||
        (data_020aeb90 == 0)) {
        return 0U;
    }
    M2C_FIELD(&data_020bd7c4, u8 *, 0) = func_0207e30c();
    return M2C_FIELD(&data_020bd7c4, u8 *, 0);
}
