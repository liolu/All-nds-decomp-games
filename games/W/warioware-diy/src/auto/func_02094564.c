#include "m2c.h"

M2C_UNK func_0209264c();          /* extern */
M2C_UNK func_0209281c();                     /* extern */
M2C_UNK func_02094548();                     /* extern */
extern M2C_UNK data_021d49b4;
extern M2C_UNK func_020945ec;

void func_02094564(void) {
    if (M2C_FIELD(&data_021d49b4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d49b4, u16 *, 0) = 1U;
    func_02094548(0);
    M2C_FIELD(&data_021d49b4, s32 *, 8)       = 0;
    M2C_FIELD(&data_021d49b4, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_0209264c(8, &func_020945ec);
    func_0209281c(8);
    M2C_FIELD(&data_021d49b4, s32 *, 4) = 0;
}
