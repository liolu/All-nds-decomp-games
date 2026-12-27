/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026ab8();                     /* extern */
extern M2C_UNK data_020602a8;

void func_0202919c(void) {
    if (M2C_FIELD(&data_020602a8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020602a8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020602a8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020602a8, s32 *, 0x10) = 0;
    func_02026ab8(4);
    M2C_FIELD(&data_020602a8, s32 *, 8) = 0;
    M2C_FIELD(&data_020602a8, s32 *, 4) = 0;
}
