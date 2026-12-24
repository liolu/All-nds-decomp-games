#include "m2c.h"

M2C_UNK func_02047794();                            /* extern */
s32 func_02096828();                                /* extern */
M2C_UNK func_02096ac4(void *);                      /* extern */

void func_02092b60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2A1C) = func_02096828();
    M2C_FIELD(arg0, s8 *, 0x2A20)  = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2A1C) != -1) {
        func_02096ac4(arg0);
        return;
    }
    func_02047794();
}
