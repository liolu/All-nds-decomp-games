/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1374();                            /* extern */
M2C_UNK func_020d1480();          /* extern */
s32 func_020d14cc();                /* extern */
extern M2C_UNK data_02117a34;
extern M2C_UNK func_020d4858;

void func_020d45e4(void) {
    if (M2C_FIELD(&data_02117a34, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02117a34, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02117a34, s32 *, 4)    = 0;
    M2C_FIELD(&data_02117a34, s32 *, 8)    = 0;
    M2C_FIELD(&data_02117a34, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02117a34, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02117a34, s32 *, 0x10) = 0;
    func_020d1374();
    do {

    } while (func_020d14cc(5, 1) == 0);
    func_020d1480(5, &func_020d4858);
}
