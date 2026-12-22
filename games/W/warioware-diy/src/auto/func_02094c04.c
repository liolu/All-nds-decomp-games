#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK data_021d49e4;
extern M2C_UNK func_02094c58;

void func_02094c04(void) {
    if (M2C_FIELD(&data_021d49e4, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_021d49e4, u16 *, 2) = 1U;
    func_02097058();
    do {

    } while (func_020971b0(0xC, 1) == 0);
    func_02097164(0xC, &func_02094c58);
}
