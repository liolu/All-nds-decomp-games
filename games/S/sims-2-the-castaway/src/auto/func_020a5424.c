#include "m2c.h"

M2C_UNK func_020a49a0(s32);                         /* extern */
M2C_UNK func_020a4acc(s32, s32, s32, s32);          /* extern */

void func_020a5424(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x58)   = arg2;
    M2C_FIELD(arg0, void **, 0x50) = arg1;
    func_020a49a0(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020a4acc(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x58),
                  M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 2);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
}
