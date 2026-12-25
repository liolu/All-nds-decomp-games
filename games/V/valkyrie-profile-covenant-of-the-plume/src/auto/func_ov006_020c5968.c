/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020c7538();
void func_ov006_020c5968(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 temp_r4;

    M2C_FIELD(sp4, s32 *, 0) = (M2C_FIELD(arg1, u8 *, 0) << 0xC) + 0x800;
    M2C_FIELD(sp4, s32 *, 8) = (M2C_FIELD(arg1, u8 *, 1) << 0xC) + 0x800;
    M2C_FIELD(sp4, s32 *, 4) =
        *(s32 *) (M2C_FIELD(arg0, s32 *, 0x134) +
                  (((M2C_FIELD(arg1, u8 *, 1) * M2C_FIELD(arg0, s32 *, 0x13C)) + M2C_FIELD(arg1, u8 *, 0)) * 0x10));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    func_ov006_020c7538(temp_r4, sp4, 0x800, 0x80, 0x80);
    M2C_FIELD(temp_r4, s8 *, 0x89) = -5;
}
