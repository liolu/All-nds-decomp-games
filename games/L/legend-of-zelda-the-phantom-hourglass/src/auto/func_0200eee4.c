#include "m2c.h"

M2C_UNK func_02008a50();                            /* extern */
M2C_UNK func_02008b04();          /* extern */
s32 func_02008b50();                /* extern */
extern M2C_UNK data_0205ada4;
extern M2C_UNK func_0200ef38;

void func_0200eee4(void) {
    if (M2C_FIELD(&data_0205ada4, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_0205ada4, u16 *, 2) = 1U;
    func_02008a50();
    do {

    } while (func_02008b50(0xC, 1) == 0);
    func_02008b04(0xC, &func_0200ef38);
}
