/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020268bc();          /* extern */
M2C_UNK func_02026a88();                     /* extern */
M2C_UNK func_02028be8();                     /* extern */
extern M2C_UNK data_0206028c;
extern M2C_UNK func_02028c8c;

void func_02028c0c(void) {
    if (M2C_FIELD(&data_0206028c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0206028c, u16 *, 0) = 1U;
    func_02028be8(0);
    M2C_FIELD(&data_0206028c, s32 *, 8)       = 0;
    M2C_FIELD(&data_0206028c, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020268bc(8, &func_02028c8c);
    func_02026a88(8);
    M2C_FIELD(&data_0206028c, s32 *, 4) = 0;
}
