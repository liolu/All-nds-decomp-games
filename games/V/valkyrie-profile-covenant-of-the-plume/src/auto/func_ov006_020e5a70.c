/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020e5a70(void *arg0, void *arg1) {
    s32 temp_r2;
    u8 var_r0;
    s32 idx;
    void *tbl;
    void *temp_r2_2;
    void *var_r0_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x150);
    if (temp_r2 < 0) {
        M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 0x154);
        var_r0                   = M2C_FIELD(arg0, u8 *, 0x155);
    } else {
        idx = (u8) temp_r2;
        tbl = M2C_FIELD(arg0, void **, 0);
        if (idx == 0) {
            var_r0_2 = NULL;
        } else {
            var_r0_2 = M2C_FIELD((u8 *) tbl + ((idx - 1) * 4), void **, 0x3C);
        }
        temp_r2_2                = M2C_FIELD(var_r0_2, void **, 0x44);
        M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(temp_r2_2, u8 *, 0x116);
        var_r0                   = M2C_FIELD(temp_r2_2, u8 *, 0x117);
    }
    M2C_FIELD(arg1, u8 *, 1) = var_r0;
    return 0;
}
