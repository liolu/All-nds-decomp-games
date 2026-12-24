/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020010e4();                                /* extern */
M2C_UNK func_02005c00();                            /* extern */
M2C_UNK func_02010074();                            /* extern */
extern M2C_UNK data_027e0000;

void func_02079580(void) {
    if (func_020010e4() != 3) {
        func_02010074();
    }
    func_02005c00();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
