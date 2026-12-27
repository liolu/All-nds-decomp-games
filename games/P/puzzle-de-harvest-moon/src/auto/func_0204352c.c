#include "m2c.h"

M2C_UNK func_02041a24();                     /* extern */
extern M2C_UNK data_02076ccc;

void func_0204352c(void) {
    if (M2C_FIELD(&data_02076ccc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02076ccc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02076ccc, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02076ccc, s32 *, 0x10) = 0;
    func_02041a24(4);
    M2C_FIELD(&data_02076ccc, s32 *, 8) = 0;
    M2C_FIELD(&data_02076ccc, s32 *, 4) = 0;
}
