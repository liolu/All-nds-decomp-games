#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0204c5f8;

void *func_0205fb74(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x48), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x3C), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02004f18(arg0);
    return arg0;
}
