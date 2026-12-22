/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020044e8();          /* extern */
M2C_UNK func_02004628();                     /* extern */
M2C_UNK func_02006614();                     /* extern */
extern M2C_UNK data_02076be8;
extern M2C_UNK func_020066b8;

void func_02006638(void) {
    if (M2C_FIELD(&data_02076be8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02076be8, u16 *, 0) = 1U;
    func_02006614(0);
    M2C_FIELD(&data_02076be8, s32 *, 8)       = 0;
    M2C_FIELD(&data_02076be8, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020044e8(8, &func_020066b8);
    func_02004628(8);
    M2C_FIELD(&data_02076be8, s32 *, 4) = 0;
}
