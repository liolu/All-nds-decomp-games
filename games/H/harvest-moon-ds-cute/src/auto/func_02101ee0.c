#include "m2c.h"

M2C_UNK func_020dc6a0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020dc6cc(s32, M2C_UNK);                /* extern */
M2C_UNK func_020dcbb8(s32, M2C_UNK);                /* extern */
M2C_UNK func_020dcbfc(s32, M2C_UNK);                /* extern */
M2C_UNK func_020dcc20(s32, M2C_UNK);                /* extern */

void func_02101ee0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020dcbfc(M2C_FIELD(arg0, s32 *, 8), 1);
    func_020dcbb8(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020dc6a0(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_020dc6cc(M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020dcc20(M2C_FIELD(arg0, s32 *, 8), 0x1400);
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = -1;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = -1;
}
