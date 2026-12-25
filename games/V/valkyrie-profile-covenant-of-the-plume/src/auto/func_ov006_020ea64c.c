/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020e5ad4();
s32 func_ov006_020ea64c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp5;
    u8 sp4;
    u8 var_r4;
    s32 temp_r0;
    s32 var_r3;
    u16 temp_r0_2;
    u8 var_ip;
    void *temp_r1;
    void *var_r0;
    void *var_r1;
    void **tbl;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    var_r1  = M2C_FIELD(arg0, void **, 0);
    if ((u8) temp_r0 == 0) {
        var_r1 = NULL;
    } else {
        var_r1 = M2C_FIELD((u8 *) var_r1 + (((u8) temp_r0 - 1) * 4), void **, 0x3C);
    }
    func_ov006_020e5ad4(arg0, M2C_FIELD(var_r1, s32 *, 0x44), &arg1, &sp5, &sp4);
    var_ip = sp5;
    var_r3 = -0x2710;
    if ((u32) var_ip <= (u32) sp4) {
        tbl = M2C_FIELD(arg0, void ***, 0);
        if ((u32) var_ip <= (u32) sp4) {
            do {
                if (var_ip == 0) {
                    var_r0 = NULL;
                } else {
                    var_r0 = M2C_FIELD((u8 *) tbl + (var_ip * 4), void **, 0x38);
                }
                if (var_r0 != 0) {
                    temp_r1 = M2C_FIELD(var_r0, void **, 0x44);
                    if (!(M2C_FIELD(temp_r1, u16 *, 0x66) & 1)) {
                        temp_r0_2 = M2C_FIELD(temp_r1, u16 *, 0x44);
                        if (var_r3 < (s32) temp_r0_2) {
                            var_r3 = (s32) temp_r0_2;
                            var_r4 = var_ip;
                        }
                    }
                }
                var_ip += 1;
            } while ((u32) var_ip <= (u32) sp4);
        }
    }
    return (s32) var_r4;
}
