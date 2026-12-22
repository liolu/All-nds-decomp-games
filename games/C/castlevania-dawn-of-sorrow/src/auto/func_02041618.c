/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200cff4();    /* extern */

void func_02041618(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;

    if (arg0 == NULL) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x54) {
        return;
    }
    temp_r0                         = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x124) + (arg1 * 4)), void **, 0xD0);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (arg3 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (arg4 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (0x7000 - (arg5 * 0x180));
    M2C_FIELD(temp_r0, s32 *, 0x70) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x70) & ~0x8000);
    func_0200cff4(temp_r0, arg2, 0);
}
