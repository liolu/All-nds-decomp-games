/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002894();          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_0200495c();                     /* extern */
extern M2C_UNK data_020ed9cc;
extern M2C_UNK func_02004a00;

void func_02004980(void) {
    if (M2C_FIELD(&data_020ed9cc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ed9cc, u16 *, 0) = 1U;
    func_0200495c(0);
    M2C_FIELD(&data_020ed9cc, s32 *, 8)       = 0;
    M2C_FIELD(&data_020ed9cc, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02002894(8, &func_02004a00);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_020ed9cc, s32 *, 4) = 0;
}
