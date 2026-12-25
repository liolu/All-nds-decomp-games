/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_02023b18();                      /* extern */

void func_0205ff7c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r7;
    s32 temp_r8;
    void *temp_r4;

    temp_r7 = arg1 * 0x48;
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x54);
    temp_r4 = temp_r8 + temp_r7;
    func_02023b18(temp_r4);
    *(s32 *) ((s8 *) temp_r8 + temp_r7) = 0;
    M2C_FIELD(temp_r4, s32 *, 4)        = 0;
    M2C_FIELD(temp_r4, s32 *, 8)        = 0x100000;
    M2C_FIELD(temp_r4, s32 *, 0xC)      = 0xC0000;
    M2C_FIELD(temp_r4, s32 *, 0x28)     = arg3;
    M2C_FIELD(temp_r4, s32 *, 0x2C)     = arg4;
    M2C_FIELD(temp_r4, s32 *, 0x34)     = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14)     = arg2;
}
