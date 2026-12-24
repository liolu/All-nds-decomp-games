/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c3c4();                            /* extern */
s32 func_02067e98();                                /* extern */
M2C_UNK func_02067ea8(M2C_UNK);                     /* extern */
extern M2C_UNK data_027e0000;

void func_020657a8(void) {
    if (func_02067e98() != 0) {
        func_0200c3c4();
        func_02067ea8(0);
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
