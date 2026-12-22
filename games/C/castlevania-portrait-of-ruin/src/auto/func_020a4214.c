/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ff74();                            /* extern */
s32 func_020a0158();                /* extern */
M2C_UNK func_020a0180();          /* extern */
extern u16 data_021cbe50;
extern M2C_UNK data_021cbe54;
extern M2C_UNK func_020a42a4;

void func_020a4214(void) {
    if (data_021cbe50 != 0) {
        return;
    }
    data_021cbe50 = 1;
    func_0209ff74();
    M2C_FIELD(&data_021cbe54, s16 *, 0x32) = 0;
    M2C_FIELD(&data_021cbe54, s16 *, 0x36) = 0;
    M2C_FIELD(&data_021cbe54, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_021cbe54, s32 *, 0)    = 0;
    M2C_FIELD(&data_021cbe54, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021cbe54, s16 *, 0x30) = 0;
    M2C_FIELD(&data_021cbe54, s16 *, 0x34) = 0;
    do {

    } while (func_020a0158(6, 1) == 0);
    func_020a0180(6, &func_020a42a4);
}
