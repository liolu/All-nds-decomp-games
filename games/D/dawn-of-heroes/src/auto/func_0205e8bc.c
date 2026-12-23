/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062358();               /* extern */
extern M2C_UNK data_020c4244;

void func_0205e8bc(void) {
    if (M2C_FIELD(&data_020c4244, s32 *, 4) != 0) {
        func_02062358(1, M2C_FIELD(&data_020c4244, s32 *, 4), 0);
        M2C_FIELD(&data_020c4244, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_020c4244, s32 *, 0) != 0) {
        func_02062358(1, M2C_FIELD(&data_020c4244, s32 *, 0), 0);
        M2C_FIELD(&data_020c4244, s32 *, 0) = 0;
    }
}
