#include "m2c.h"

M2C_UNK func_02039038();                          /* extern */

void func_020401cc(u8 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x1A) == 8) {
        func_02039038(M2C_FIELD(arg1, u8 *, 0x17));
    }
    M2C_FIELD(arg1, u8 *, 0x1A) = arg0;
}
