#include "m2c.h"

M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
extern M2C_UNK data_02101420;
extern M2C_UNK func_0202d56c;

void func_0202d2f8(void) {
    if (M2C_FIELD(&data_02101420, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02101420, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02101420, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02101420, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02101420, s32 *, 0x28) = 0;
    M2C_FIELD(&data_02101420, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02101420, s32 *, 0x18) = 0;
    func_0202cfdc();
    do {

    } while (func_0202d134(5, 1) == 0);
    func_0202d0e8(5, &func_0202d56c);
}
