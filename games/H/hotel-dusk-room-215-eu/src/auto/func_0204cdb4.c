#include "m2c.h"

M2C_UNK func_0209a884();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0204cdb0;

void *func_0204cdb4(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 4), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_0209a884(arg0);
    return arg0;
}
