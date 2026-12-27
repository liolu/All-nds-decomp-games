#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
extern M2C_UNK data_020eb4f0;
extern M2C_UNK func_0202197c;

void func_02021bfc(void) {
    if (M2C_FIELD(&data_020eb4f0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020eb4f0, u16 *, 0) = 1U;
    func_0201e2f8();
    M2C_FIELD(&data_020eb4f0, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020eb4f0, s32 *, 4)    = 0;
    M2C_FIELD(&data_020eb4f0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020eb4f0, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020eb4f0, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020eb4f0, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020eb4f0, s16 *, 0x38) = 0;
    do {

    } while (func_0201e450(6, 1) == 0);
    func_0201e404(6, &func_0202197c);
}
