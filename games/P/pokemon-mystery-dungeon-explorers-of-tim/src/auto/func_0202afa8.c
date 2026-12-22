#include "m2c.h"

s32 func_0202ae60();                          /* extern */
M2C_UNK func_0202aee8();                 /* extern */
M2C_UNK func_0202afd0();                            /* extern */

void func_0202afa8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    func_0202afd0();
    func_0202aee8(arg0, func_0202ae60(arg0));
}
