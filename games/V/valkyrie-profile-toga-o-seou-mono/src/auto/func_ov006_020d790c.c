/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207e9a8();
extern M2C_UNK data_ov006_020edad8;

void func_ov006_020d790c(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x86) != 0) {
        var_r0 = ((u8 *) &data_ov006_020edad8)[M2C_FIELD(arg0, u8 *, 0x84) - 1];
        if (M2C_FIELD(arg0, u8 *, 0x85) == 0) {
            var_r0 += 1;
        }
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) var_r0;
        M2C_FIELD(arg0, s8 *, 0x83)  = 1;
        M2C_FIELD(arg0, u8 *, 0x86)  = 0U;
    }
    func_0207e9a8(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x87) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x7C) != 2) {
        return;
    }
    temp_r2                         = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r2, s32 *, 0x74) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x74) + 1);
    M2C_FIELD(arg0, u8 *, 0x87)     = 0U;
}
