#include "m2c.h"

M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0204502c;

void *func_02044ff4(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0), 0x14, 8, &func_0204502c);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
