/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02003990();                                /* extern */
extern M2C_UNK data_020e2250;

void func_0200395c(void) {
    if (M2C_FIELD(&data_020e2250, s32 *, 4) != -1) {
        return;
    }
    M2C_FIELD(&data_020e2250, s32 *, 4) = 0x80000001;
    M2C_FIELD(&data_020e2250, s32 *, 4) = (s32) (M2C_FIELD(&data_020e2250, s32 *, 4) | func_02003990());
}
