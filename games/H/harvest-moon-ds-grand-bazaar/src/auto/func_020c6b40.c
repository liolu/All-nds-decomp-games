#include "m2c.h"

M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_0227a064;
extern M2C_UNK func_020c6b94;

void func_020c6b40(void) {
    if (M2C_FIELD(&data_0227a064, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_0227a064, u16 *, 2) = 1U;
    func_020c6f00();
    do {

    } while (func_020c7058(0xC, 1) == 0);
    func_020c700c(0xC, &func_020c6b94);
}
