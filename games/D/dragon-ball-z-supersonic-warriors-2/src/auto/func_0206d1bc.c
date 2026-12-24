/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c3c4();                            /* extern */
s32 func_02067e98();                                /* extern */
extern M2C_UNK data_027e0000;

void func_0206d1bc(void) {
    if (func_02067e98() != 0) {
        func_0200c3c4();
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
