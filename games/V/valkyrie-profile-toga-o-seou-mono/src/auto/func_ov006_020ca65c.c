/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020ca65c(s32 arg0) {
    s32 sp0[3];
    s32 temp_ip;
    void **temp_r0;
    void *temp_lr;
    void *temp_r2;

    if (M2C_FIELD(arg0, void **, 0x54) == 0) {
        return;
    }
    temp_lr        = M2C_FIELD(arg0, void **, 0x20);
    temp_ip        = M2C_FIELD(temp_lr, s32 *, 0x7C);
    (*(s32 *) sp0) = temp_ip;
    M2C_FIELD(sp0, s32 *, 4) =
        M2C_FIELD(temp_lr, s32 *, 0x80) + ((s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x10B) << 0xC) >> 5);
    M2C_FIELD(sp0, s32 *, 8)        = M2C_FIELD(temp_lr, s32 *, 0x84);
    temp_r2                         = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_r2, s32 *, 0x20) = temp_ip;
    M2C_FIELD(temp_r2, s32 *, 0x24) = M2C_FIELD(sp0, s32 *, 4);
    M2C_FIELD(temp_r2, s32 *, 0x28) = M2C_FIELD(sp0, s32 *, 8);
    temp_r0                         = M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x64), void ***, 0xC);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 0x40)(temp_r0, sp0);
}
