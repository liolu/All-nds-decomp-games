#include "m2c.h"

M2C_UNK func_0200cb48();          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_0200e7fc();                     /* extern */
extern M2C_UNK data_020a6228;
extern M2C_UNK func_0200e8a0;

void func_0200e818(void) {
    if (M2C_FIELD(&data_020a6228, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a6228, u16 *, 0) = 1U;
    func_0200e7fc(0);
    M2C_FIELD(&data_020a6228, s32 *, 8)       = 0;
    M2C_FIELD(&data_020a6228, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_0200cb48(8, &func_0200e8a0);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_020a6228, s32 *, 4) = 0;
}
