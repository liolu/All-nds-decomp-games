/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern M2C_UNK data_02100700;
extern M2C_UNK func_0200bc64;

void func_0200bed8(void) {
    if (M2C_FIELD(&data_02100700, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02100700, u16 *, 0) = 1U;
    func_020089c0();
    M2C_FIELD(&data_02100700, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02100700, s32 *, 4)    = 0;
    M2C_FIELD(&data_02100700, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02100700, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02100700, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02100700, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02100700, s16 *, 0x38) = 0;
    do {

    } while (func_02008b14(6, 1) == 0);
    func_02008ac8(6, &func_0200bc64);
}
