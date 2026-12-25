/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020de5cc();
s32 func_ov002_020c5b20();
void func_ov002_020cb174(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r4;

    var_r1 = arg1;
    var_r4 = M2C_FIELD(arg0, u8 *, 0x26C);
    if ((var_r1 > 0) && (arg2 == 1)) {
        var_r1 = (s32) (s8) (u8) func_ov002_020de5cc(var_r1, M2C_FIELD(arg0, s32 *, 0xAC));
    }
    if (var_r4 > 0x64) {
        return;
    }
    var_r4 += var_r1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r4 > 0x64) {
        var_r4 = 0x64;
    }
    M2C_FIELD(arg0, u8 *, 0x26C) = (u8) var_r4;
    func_ov002_020c5b20(arg0, 0);
}
