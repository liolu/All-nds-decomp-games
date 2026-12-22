#include "m2c.h"

M2C_UNK func_0200a190();                            /* extern */
M2C_UNK func_0200a29c();          /* extern */
s32 func_0200a2e8();                /* extern */
extern M2C_UNK data_020f8c30;
extern M2C_UNK func_0200ca30;

void func_0200ccb0(void) {
    if (M2C_FIELD(&data_020f8c30, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020f8c30, u16 *, 0) = 1U;
    func_0200a190();
    M2C_FIELD(&data_020f8c30, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020f8c30, s32 *, 4)    = 0;
    M2C_FIELD(&data_020f8c30, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020f8c30, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020f8c30, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020f8c30, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020f8c30, s16 *, 0x38) = 0;
    do {

    } while (func_0200a2e8(6, 1) == 0);
    func_0200a29c(6, &func_0200ca30);
}
