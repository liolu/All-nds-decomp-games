/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020be930();
s32 func_02067800();
extern M2C_UNK data_020bd600;

u8 func_ov003_020beb44(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    u8 var_r4;
    void *temp_r1;
    void *temp_r3;
    s8 temp_r1b;

    if (M2C_FIELD(arg0, u8 *, 0x14F) == 0) {
        return 0U;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x146) <= 1U) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x34);
    if (M2C_FIELD(temp_r1, s32 *, 0x30) != 0) {
        return 0U;
    }
    var_r4 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x200) {
        M2C_FIELD(temp_r1, s32 *, 0x30) = 2;
        M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
        var_r4                          = 1;
        var_r0                          = M2C_FIELD(arg0, u8 *, 0x147) - 1;
        if (var_r0 < 0) {
            var_r0 = M2C_FIELD(arg0, u8 *, 0x146) - 1;
        }
        M2C_FIELD(arg0, u8 *, 0x147) = (u8) var_r0;
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x100) {
        M2C_FIELD(temp_r1, s32 *, 0x30) = 3;
        M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
        var_r1                          = M2C_FIELD(arg0, u8 *, 0x147) + 1;
        if (var_r1 >= (s32) M2C_FIELD(arg0, u8 *, 0x146)) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x147) = (u8) var_r1;
        var_r4                       = 1;
    }
    if (var_r4 != 0) {
        func_ov003_020be930(arg0);
        temp_r1b                        = (s8) M2C_FIELD(arg0, s32 *, 0x11C);
        temp_r3                         = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_r3, s8 *, 0x2DF) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x2DA) = temp_r1b;
        M2C_FIELD(temp_r3, s8 *, 0x2D8) = 2;
        func_02067800(6, 1);
    }
    return var_r4;
}
