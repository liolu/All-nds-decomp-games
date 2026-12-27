#include "m2c.h"

M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_0227bce0;
extern M2C_UNK func_020c9978;

void func_020c97dc(void) {
    if (M2C_FIELD(&data_0227bce0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227bce0, u16 *, 0) = 1U;
    M2C_FIELD(&data_0227bce0, s32 *, 4) = 0;
    M2C_FIELD(&data_0227bce0, s32 *, 8) = 0;
    func_020c6f00();
    do {

    } while (func_020c7058(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_020c700c(9, &func_020c9978);
}
