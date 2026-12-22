#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
extern M2C_UNK data_0212fc70;
extern M2C_UNK func_0200d2c4;

void func_0200d544(void) {
    if (M2C_FIELD(&data_0212fc70, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0212fc70, u16 *, 0) = 1U;
    func_02009d34();
    M2C_FIELD(&data_0212fc70, s16 *, 0x10) = 0;
    M2C_FIELD(&data_0212fc70, s32 *, 4)    = 0;
    M2C_FIELD(&data_0212fc70, s32 *, 0x14) = 0;
    M2C_FIELD(&data_0212fc70, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0212fc70, s16 *, 0x34) = 0;
    M2C_FIELD(&data_0212fc70, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_0212fc70, s16 *, 0x38) = 0;
    do {

    } while (func_02009e8c(6, 1) == 0);
    func_02009e40(6, &func_0200d2c4);
}
