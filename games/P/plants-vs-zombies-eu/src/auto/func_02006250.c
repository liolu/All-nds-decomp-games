/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003f8c();                     /* extern */
extern M2C_UNK data_020fe860;

void func_02006250(void) {
    if (M2C_FIELD(&data_020fe860, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020fe860, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020fe860, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020fe860, s32 *, 0x10) = 0;
    func_02003f8c(4);
    M2C_FIELD(&data_020fe860, s32 *, 8) = 0;
    M2C_FIELD(&data_020fe860, s32 *, 4) = 0;
}
