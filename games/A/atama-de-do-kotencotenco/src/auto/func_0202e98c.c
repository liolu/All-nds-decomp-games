#include "m2c.h"

M2C_UNK func_0202e0c4(void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0202e2fc(void *);                      /* extern */

void func_0202e98c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_0202e0c4(arg0 + 0x18, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), 2, 0, 1);
    func_0202e0c4(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), 2, 2, 3);
    func_0202e2fc(arg0 + 0x18);
    func_0202e2fc(arg0 + 0x58);
}
