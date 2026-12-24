#include "m2c.h"

M2C_UNK _Z19SetInterruptHandlerjPKv();          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_02006688();                     /* extern */
extern M2C_UNK data_02081dc0;
extern M2C_UNK func_0200671c;

void func_020066a4(void) {
    if (M2C_FIELD(&data_02081dc0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02081dc0, u16 *, 0) = 1U;
    func_02006688(0);
    M2C_FIELD(&data_02081dc0, s32 *, 8)       = 0;
    M2C_FIELD(&data_02081dc0, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    _Z19SetInterruptHandlerjPKv(8, &func_0200671c);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_02081dc0, s32 *, 4) = 0;
}
