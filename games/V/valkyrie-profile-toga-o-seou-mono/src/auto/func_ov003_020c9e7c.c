/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020bea74();
void func_ov003_020c9e7c(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r2_2;
    s32 var_r3;
    u16 var_r2;
    u8 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_r2 > 0) && (temp_r2 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
        var_r2 = M2C_FIELD((((temp_r2 - 1) * 0x24) + M2C_FIELD(arg0, s32 *, 0x100)), u16 *, 4);
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        temp_r3  = var_r2 - 1;
        var_r2_2 = temp_r3 + 1;
        if (M2C_FIELD(arg0, s32 *, 0xF4) != 5) {
            var_r1 = M2C_FIELD(arg0, u8 *, 0x111);
            var_r3 = temp_r3 + 0x200;
        } else {
            var_r3 = temp_r3 + 0x24;
            var_r1 = M2C_FIELD(arg0, u8 *, 0x112);
        }
    } else {
        var_r1   = 0;
        var_r3   = 0;
        var_r2_2 = 0;
    }
    func_ov003_020bea74(M2C_FIELD(arg0, s32 *, 0xCC), var_r1, var_r2_2, var_r1, var_r3);
}
