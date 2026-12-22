#include "m2c.h"

s32 func_020ad728();                                /* extern */
s32 func_020adfd0();                                /* extern */
M2C_UNK func_020ae0d8();            /* extern */
extern s32 data_0215c428;

void func_020ae124(M2C_UNK arg0) {
    if ((func_020adfd0() != 0) && (data_0215c428 != 0)) {
        if (func_020ad728() == 0) {
            return;
        }
        func_020ae0d8(arg0, 0x14);
    }
}
