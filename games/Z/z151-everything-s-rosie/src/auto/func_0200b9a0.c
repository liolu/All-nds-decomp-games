/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020088a8();                            /* extern */
M2C_UNK func_020089b0();          /* extern */
s32 func_020089fc();                /* extern */
extern M2C_UNK data_02078aa0;
extern M2C_UNK func_0200b72c;

void func_0200b9a0(void) {
    if (M2C_FIELD(&data_02078aa0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02078aa0, u16 *, 0) = 1U;
    func_020088a8();
    M2C_FIELD(&data_02078aa0, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02078aa0, s32 *, 4)    = 0;
    M2C_FIELD(&data_02078aa0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02078aa0, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02078aa0, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02078aa0, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02078aa0, s16 *, 0x38) = 0;
    do {

    } while (func_020089fc(6, 1) == 0);
    func_020089b0(6, &func_0200b72c);
}
