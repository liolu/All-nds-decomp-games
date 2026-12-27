#include "m2c.h"

M2C_UNK func_0202b120();                     /* extern */
extern M2C_UNK data_0210136c;

void func_0202cc10(void) {
    if (M2C_FIELD(&data_0210136c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0210136c, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0210136c, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0210136c, s32 *, 0x10) = 0;
    func_0202b120(4);
    M2C_FIELD(&data_0210136c, s32 *, 8) = 0;
    M2C_FIELD(&data_0210136c, s32 *, 4) = 0;
}
