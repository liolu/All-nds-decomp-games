/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c1eb4();
void func_ov006_020c5884();
s32 func_02067800();
s32 func_ov006_020c2618(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x3C0);
    if (M2C_FIELD(arg0, u16 *, 0x412) & 0x60) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x3C0) - 1;
        if (var_r1 < 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 0x3BC) - 1;
        }
    } else if (M2C_FIELD(arg0, u16 *, 0x412) & 0x90) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x3C0) + 1;
        if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x3BC)) {
            var_r1 = 0;
        }
    }
    if (var_r1 == M2C_FIELD(arg0, s32 *, 0x3C0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C0) = var_r1;
    func_ov006_020c1eb4(arg0, (s32) M2C_FIELD((arg0 + var_r1), u8 *, 0x3A4));
    func_ov006_020c5884(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x35C));
    func_02067800(4, 1);
    return 1;
}
