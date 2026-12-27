#include "m2c.h"

M2C_UNK func_020451b8();                            /* extern */
M2C_UNK func_020452c4();          /* extern */
s32 func_02045310();                /* extern */
extern M2C_UNK data_02076ce0;
extern M2C_UNK func_02043674;

void func_02043620(void) {
    if (M2C_FIELD(&data_02076ce0, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_02076ce0, u16 *, 2) = 1U;
    func_020451b8();
    do {

    } while (func_02045310(0xC, 1) == 0);
    func_020452c4(0xC, &func_02043674);
}
