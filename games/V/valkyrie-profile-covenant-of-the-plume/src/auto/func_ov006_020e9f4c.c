/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020e5ad4();
s32 func_ov006_020e9f4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp5;
    u8 sp4;
    s32 temp_r0;
    s32 var_r0;
    u8 var_r3;
    void *var_r1;
    void *var_r1_2;
    void **tbl;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    var_r1  = M2C_FIELD(arg0, void **, 0);
    if ((u8) temp_r0 == 0) {
        var_r1 = NULL;
    } else {
        var_r1 = M2C_FIELD((u8 *) var_r1 + (((u8) temp_r0 - 1) * 4), void **, 0x3C);
    }
    func_ov006_020e5ad4(arg0, M2C_FIELD(var_r1, s32 *, 0x44), &arg1, &sp5, &sp4);
    var_r3 = sp5;
    var_r0 = 0;
    if ((u32) var_r3 > (u32) sp4) {
        return 0;
    }
    tbl = M2C_FIELD(arg0, void ***, 0);
    if ((u32) var_r3 > (u32) sp4) {
        return 0;
    }
    do {
        if (var_r3 == 0) {
            var_r1_2 = NULL;
        } else {
            var_r1_2 = M2C_FIELD((u8 *) tbl + (var_r3 * 4), void **, 0x38);
        }
        if ((var_r1_2 != 0) && !(M2C_FIELD(M2C_FIELD(var_r1_2, void **, 0x44), u16 *, 0x66) & 1)) {
            var_r0 += 1;
        }
        var_r3 += 1;
    } while ((u32) var_r3 <= (u32) sp4);
    return var_r0;
}
