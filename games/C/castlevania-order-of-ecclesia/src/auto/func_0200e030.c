#include "m2c.h"

M2C_UNK func_0200a190();                            /* extern */
M2C_UNK func_0200a29c();          /* extern */
s32 func_0200a2e8();                /* extern */
extern M2C_UNK data_020f8cd4;
extern M2C_UNK func_0200e2a4;

void func_0200e030(void) {
    if (M2C_FIELD(&data_020f8cd4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020f8cd4, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020f8cd4, s32 *, 4)    = 0;
    M2C_FIELD(&data_020f8cd4, s32 *, 8)    = 0;
    M2C_FIELD(&data_020f8cd4, s32 *, 0x20) = 0;
    M2C_FIELD(&data_020f8cd4, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020f8cd4, s32 *, 0x10) = 0;
    func_0200a190();
    do {

    } while (func_0200a2e8(5, 1) == 0);
    func_0200a29c(5, &func_0200e2a4);
}
