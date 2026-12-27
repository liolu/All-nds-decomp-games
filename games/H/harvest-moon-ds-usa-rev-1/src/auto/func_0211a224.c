#include "m2c.h"

M2C_UNK func_020f5104(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f5130(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f561c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f5660(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f5684(s32, M2C_UNK);                /* extern */

void func_0211a224(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020f5660(M2C_FIELD(arg0, s32 *, 8), 1);
    func_020f561c(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020f5104(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_020f5130(M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020f5684(M2C_FIELD(arg0, s32 *, 8), 0x1400);
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = -1;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = -1;
}
