/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_0207adc0();
void func_0204ffe4();
extern s32 data_020b8260;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov006_020edaec;

void func_ov006_020d840c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 var_r3;
    u8 temp_r0;
    void *temp_r2;

    if (M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x3C4) == 2) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    temp_r2                      = (M2C_UNK *) ((s8 *) &data_ov006_020edaec + (var_r3 * 8));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (((s16 *) &data_ov006_020edaec)[var_r3 * 4] << 0xC);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s16 *, 2) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r2, s16 *, 4) << 0xC);
    M2C_FIELD(arg0, u16 *, 0x38) = (u16) M2C_FIELD(temp_r2, u16 *, 6);
    temp_r0_2                    = func_0204e330(0x84);
    if (temp_r0_2 != 0) {
        func_0207adc0(temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    func_0204ffe4(data_020b8260, temp_r0_2);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r0                      = M2C_FIELD(arg0, u8 *, 0x14) & ~1;
    M2C_FIELD(arg0, u8 *, 0x14)  = temp_r0;
}
