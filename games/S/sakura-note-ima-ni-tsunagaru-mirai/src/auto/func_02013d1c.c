#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK data_020a7f2c;
extern M2C_UNK func_02013f84;

void func_02013d1c(void) {
    if (M2C_FIELD(&data_020a7f2c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a7f2c, u16 *, 0) = 1U;
    M2C_FIELD(&data_020a7f2c, s32 *, 4) = 0;
    M2C_FIELD(&data_020a7f2c, s32 *, 8) = 0;
    func_02010cd4();
    do {

    } while (func_02010e2c(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_02010de0(9, &func_02013f84);
}
