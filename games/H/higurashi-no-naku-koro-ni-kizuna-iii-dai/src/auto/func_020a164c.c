#include "m2c.h"

M2C_UNK func_020287c0();                            /* extern */
M2C_UNK func_0209ba6c();                     /* extern */
extern M2C_UNK data_021089b0;

void func_020a164c(void) {
    func_0209ba6c(0xFF);
    M2C_FIELD(&data_021089b0, s16 *, 0xA) = 0xC;
    M2C_FIELD(&data_021089b0, s8 *, 0x10) = -1;
    func_020287c0();
}
