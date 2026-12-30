#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_01ff930c;

void *func_02005020(void *arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020dbf54(arg0, 2, 8, &func_01ff930c);
    return arg0;
}
