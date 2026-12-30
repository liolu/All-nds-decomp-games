#include "m2c.h"

M2C_UNK func_0205547c();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_02029170;

void *func_02029174(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x2CC), 8, 8, &func_02029170);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_0205547c(arg0 + 0x4C);
    return arg0;
}
