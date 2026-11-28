/* compiler: 1.2/sp2p3 -nointerworking -flag no-opt_common_subs */
/* near start: 3 diffs with profile "1.2/sp2p3 -nointerworking" */
#include "m2c.h"

void *func_0202f368();                              /* extern */

void func_0202dc24(void) {
    s16 temp_lr;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_0202f368();
    temp_r1 = M2C_FIELD(temp_r0, void **, 0xC);
    if (M2C_FIELD(temp_r1, u16 *, 0) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1C) + 1);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x1C) < (s32) M2C_FIELD(temp_r1, u16 *, 8)) {
        return;
    }
    temp_lr                                                                        = M2C_FIELD(temp_r0, s16 *, 0x20);
    M2C_FIELD(temp_r0, s16 *, 0x20)                                                = (s16) (temp_lr + 1);
    M2C_FIELD(M2C_FIELD((temp_r1 + (temp_lr * 0x14)), void **, 0x1C), s16 *, 0x1A) = 0x1F;
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x20) >= (s32) M2C_FIELD(temp_r1, u16 *, 0xA)) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
        M2C_FIELD(temp_r1, u16 *, 0)    = 2U;
    }
}
