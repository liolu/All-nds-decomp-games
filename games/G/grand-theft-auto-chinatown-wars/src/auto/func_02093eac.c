/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02093360();                                /* extern */
extern M2C_UNK data_021ee374;

s32 func_02093eac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 2) {
        if (((s32) M2C_FIELD(&data_021ee374, u8 *, 0x13) >> 3) == 0) {
            return 1;
        }
        return 0;
    }
    return func_02093360(arg0);
}
