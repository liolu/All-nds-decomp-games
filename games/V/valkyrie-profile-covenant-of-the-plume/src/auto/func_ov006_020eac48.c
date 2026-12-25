/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u8 func_ov006_020eac48(void **arg0, s32 arg1) {
    void *temp_ip;
    void *temp_r1;
    void *var_r0;
    u8 b117;
    u8 b116;

    temp_ip = *arg0;
    if (arg1 == 0) {
        var_r0 = NULL;
    } else {
        var_r0 = M2C_FIELD((((arg1 - 1) * 4) + temp_ip), void **, 0x3C);
    }
    temp_r1 = M2C_FIELD(var_r0, void **, 0x44);
    b117    = M2C_FIELD(temp_r1, u8 *, 0x117);
    b116    = M2C_FIELD(temp_r1, u8 *, 0x116);
    if (M2C_FIELD(temp_r1, u16 *, 0x66) & 1) {
        return 0U;
    }
    if (M2C_FIELD(temp_r1, u8 *, 0x106) != 0) {
        return 0U;
    }
    return M2C_FIELD((M2C_FIELD(temp_ip, s32 *, 0x134) + (((b117 * M2C_FIELD(temp_ip, s32 *, 0x13C)) + b116) * 0x10)), u8 *,
                     0xF);
}
