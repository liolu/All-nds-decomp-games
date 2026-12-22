#include "m2c.h"

M2C_UNK func_020699cc(); /* extern */
M2C_UNK func_02069b64(); /* extern */

void func_02016cd4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0xC0000;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0xFFFFFF000;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    *(s32 *) 0x04000580          = 0xBFFF0000;
    func_02069b64(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC), M2C_FIELD(arg0, s32 *, 0xA0),
                  M2C_FIELD(arg0, s32 *, 0xA4), M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0xB4), 0x1000, 1,
                  arg0 + 0x60);
    *(s32 *) 0x0400044C = 0;
    func_020699cc(arg0, arg0 + 0x24, arg0 + 0x18, 1, arg0 + 0x30);
}
