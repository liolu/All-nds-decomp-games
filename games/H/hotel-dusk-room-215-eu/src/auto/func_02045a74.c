#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_02045aac;

void *func_02045a74(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0), 0x14, 8, &func_02045aac);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
