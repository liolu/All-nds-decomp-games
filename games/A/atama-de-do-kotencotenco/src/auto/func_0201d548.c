#include "m2c.h"

M2C_UNK func_0201d638(s32);                         /* extern */
s32 func_0201d68c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02026390(s32, s32, s32);               /* extern */

void func_0201d548(void *arg0, s32 arg1, void *arg2) {
    func_0201d638(arg0 + 0x5C);
    func_02026390(arg0 + 8, func_0201d68c(arg0 + 0x5C, 0), M2C_FIELD(arg2, s32 *, 0x48));
    M2C_FIELD(arg0, void **, 4)  = arg2;
    M2C_FIELD(arg0, s16 *, 0x68) = 0;
}
