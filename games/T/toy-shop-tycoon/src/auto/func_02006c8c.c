#include "m2c.h"

M2C_UNK func_02008b08();                            /* extern */
M2C_UNK func_02008c14();          /* extern */
s32 func_02008c60();                /* extern */
extern M2C_UNK data_02081df0;
extern M2C_UNK func_02006ce0;

void func_02006c8c(void) {
    if (M2C_FIELD(&data_02081df0, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_02081df0, u16 *, 2) = 1U;
    func_02008b08();
    do {

    } while (func_02008c60(0xC, 1) == 0);
    func_02008c14(0xC, &func_02006ce0);
}
