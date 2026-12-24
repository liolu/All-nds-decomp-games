/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8470();
void func_020d9ac0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s16 temp_r2;

    (*(s32 *) sp10)           = (s32) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(sp10, s32 *, 4) = (s32) M2C_FIELD(arg1, s16 *, 2);
    temp_r2                   = M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(sp10, s32 *, 8) = (s32) temp_r2;
    if (M2C_FIELD(arg0, u8 *, 0xA9) != 0) {
        M2C_FIELD(sp10, s32 *, 8) = temp_r2 + 0x800;
    }
    (*(s32 *) sp0) = M2C_FIELD(arg0, s32 *, 0x98);
    func_01ff8470((s32) sp4, (s32) sp10, (s32) sp0, arg3);
    M2C_FIELD(arg0, s16 *, 0x6E) = (s16) (*(s32 *) sp4);
    M2C_FIELD(arg0, s16 *, 0x70) = (s16) M2C_FIELD(sp4, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 0x72) = (s16) M2C_FIELD(sp4, s32 *, 8);
}
