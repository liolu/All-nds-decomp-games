#include "m2c.h"

M2C_UNK func_020c4fa8();                            /* extern */
M2C_UNK func_020c50b4();          /* extern */
s32 func_020c5100();                /* extern */
extern M2C_UNK data_021fc118;
extern M2C_UNK func_020c981c;

void func_020c96fc(void) {
    if (M2C_FIELD(&data_021fc118, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021fc118, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021fc118, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021fc118, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021fc118, s32 *, 0x28) = 0;
    M2C_FIELD(&data_021fc118, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021fc118, s32 *, 0x18) = 0;
    func_020c4fa8();
    do {

    } while (func_020c5100(5, 1) == 0);
    func_020c50b4(5, &func_020c981c);
}
