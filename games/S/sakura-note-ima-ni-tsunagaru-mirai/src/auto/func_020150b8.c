#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK data_020a7f78;
extern M2C_UNK func_02015284;

void func_020150b8(void) {
    if (M2C_FIELD(&data_020a7f78, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a7f78, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020a7f78, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x28) = 0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x18) = 0;
    func_02010cd4();
    do {

    } while (func_02010e2c(5, 1) == 0);
    func_02010de0(5, &func_02015284);
}
