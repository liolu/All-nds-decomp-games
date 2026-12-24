/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02067bbc();                      /* extern */
M2C_UNK func_02068300();             /* extern */

void func_020685bc(void *arg0, s32 arg1, s8 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    }
    M2C_FIELD(arg0, s8 *, 0x100A0) = arg2;
    func_02068300(arg0, arg3);
    func_02067bbc(arg0);
    M2C_FIELD(arg0, s32 *, 0x101B0) = 0;
}
