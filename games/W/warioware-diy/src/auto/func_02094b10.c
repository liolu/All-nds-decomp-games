#include "m2c.h"

M2C_UNK func_0209284c();                     /* extern */
extern M2C_UNK data_021d49d0;

void func_02094b10(void) {
    if (M2C_FIELD(&data_021d49d0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d49d0, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021d49d0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021d49d0, s32 *, 0x10) = 0;
    func_0209284c(4);
    M2C_FIELD(&data_021d49d0, s32 *, 8) = 0;
    M2C_FIELD(&data_021d49d0, s32 *, 4) = 0;
}
