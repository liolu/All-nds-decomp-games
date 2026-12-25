/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020c1494();
extern M2C_UNK data_ov002_020f0774;
extern M2C_UNK data_ov002_020f078c;

s32 func_ov002_020c0a6c(void *arg0, void *arg1) {
    s32 var_lr;
    s32 var_ip;
    u16 var_r1;

    var_ip = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0xA4);
    if ((u32) (u16) (var_ip + 0xFFFD) > 1U) {
        var_lr = 1;
    } else {
        var_lr = 0;
    }
    if (M2C_FIELD(arg1, u8 *, 3) == 1) {
        var_ip = ((u16 *) &data_ov002_020f0774)[var_ip];
    }
    var_r1 = ((u16 *) &data_ov002_020f078c)[var_ip];
    if ((M2C_FIELD(arg1, u8 *, 0) & 0xF) == 2) {
        if (var_lr == 1) {
            var_r1 = (u16) (var_r1 + 0x1800);
        } else {
            var_r1 = (u16) (var_r1 - 0x1800);
        }
    }
    func_ov002_020c1494(arg0, (u16) var_r1, arg1);
    return 1;
}
