#include "m2c.h"

M2C_UNK func_02008b08();                            /* extern */
M2C_UNK func_02008c14();          /* extern */
s32 func_02008c60();                /* extern */
extern M2C_UNK data_02083b54;
extern M2C_UNK func_0200be5c;

void func_0200bd44(void) {
    if (M2C_FIELD(&data_02083b54, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02083b54, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02083b54, s32 *, 4)    = 0;
    M2C_FIELD(&data_02083b54, s32 *, 8)    = 0;
    M2C_FIELD(&data_02083b54, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02083b54, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02083b54, s32 *, 0x10) = 0;
    func_02008b08();
    do {

    } while (func_02008c60(5, 1) == 0);
    func_02008c14(5, &func_0200be5c);
}
