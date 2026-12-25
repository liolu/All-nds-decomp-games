/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020c7538();
void func_ov006_020c59d8(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 temp_r4_2;
    u8 temp_lr;
    u8 temp_r4;
    void *temp_r2;
    void *var_r1;

    if (arg1 == 0) {
        var_r1 = NULL;
    } else {
        var_r1 = M2C_FIELD((arg0 + ((arg1 - 1) * 4)), void **, 0x3C);
    }
    if (var_r1 == 0) {
        return;
    }
    temp_r2                  = M2C_FIELD(var_r1, void **, 0x44);
    temp_r4                  = M2C_FIELD(temp_r2, u8 *, 0x117);
    temp_lr                  = M2C_FIELD(temp_r2, u8 *, 0x116);
    M2C_FIELD(sp4, s32 *, 0) = (temp_lr << 0xC) + 0x800;
    M2C_FIELD(sp4, s32 *, 8) = (temp_r4 << 0xC) + 0x800;
    M2C_FIELD(sp4, s32 *, 4) =
        *(s32 *) (M2C_FIELD(arg0, s32 *, 0x134) + (((temp_r4 * M2C_FIELD(arg0, s32 *, 0x13C)) + temp_lr) * 0x10));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x28);
    func_ov006_020c7538(temp_r4_2, sp4, 0x800, 0x80, 0x80);
    M2C_FIELD(temp_r4_2, s8 *, 0x89) = -5;
}
