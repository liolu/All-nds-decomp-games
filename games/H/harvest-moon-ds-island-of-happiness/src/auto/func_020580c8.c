#include "m2c.h"

void *func_02058130();                              /* extern */
M2C_UNK func_02058184();                /* extern */
s32 func_02058270();                    /* extern */

void func_020580c8(M2C_UNK arg0, M2C_UNK arg1) {
    func_02058184(arg0, func_02058270(arg1, M2C_FIELD(func_02058130(), s32 *, 0xC)));
}
