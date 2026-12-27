#include "m2c.h"

M2C_UNK func_020418b0();          /* extern */
M2C_UNK func_020419f4();                     /* extern */
M2C_UNK func_02043350();                     /* extern */
extern M2C_UNK data_02076cb0;
extern M2C_UNK func_020433e4;

void func_0204336c(void) {
    if (M2C_FIELD(&data_02076cb0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02076cb0, u16 *, 0) = 1U;
    func_02043350(0);
    M2C_FIELD(&data_02076cb0, s32 *, 8)       = 0;
    M2C_FIELD(&data_02076cb0, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020418b0(8, &func_020433e4);
    func_020419f4(8);
    M2C_FIELD(&data_02076cb0, s32 *, 4) = 0;
}
