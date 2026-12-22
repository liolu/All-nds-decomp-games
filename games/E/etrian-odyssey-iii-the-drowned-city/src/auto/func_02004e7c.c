/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002a90();                     /* extern */
extern M2C_UNK data_020ed9e8;

void func_02004e7c(void) {
    if (M2C_FIELD(&data_020ed9e8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ed9e8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020ed9e8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020ed9e8, s32 *, 0x10) = 0;
    func_02002a90(4);
    M2C_FIELD(&data_020ed9e8, s32 *, 8) = 0;
    M2C_FIELD(&data_020ed9e8, s32 *, 4) = 0;
}
