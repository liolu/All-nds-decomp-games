/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1374();                            /* extern */
M2C_UNK func_020d1480();          /* extern */
s32 func_020d14cc();                /* extern */
extern M2C_UNK data_02117990;
extern M2C_UNK func_020d3270;

void func_020d34f0(void) {
    if (M2C_FIELD(&data_02117990, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02117990, u16 *, 0) = 1U;
    func_020d1374();
    M2C_FIELD(&data_02117990, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02117990, s32 *, 4)    = 0;
    M2C_FIELD(&data_02117990, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02117990, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02117990, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02117990, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02117990, s16 *, 0x38) = 0;
    do {

    } while (func_020d14cc(6, 1) == 0);
    func_020d1480(6, &func_020d3270);
}
