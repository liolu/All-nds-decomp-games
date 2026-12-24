/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f5354();
void func_020f5438();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021f154c;

s32 func_020f53cc(s32 arg0, s32 arg1) {
    s32 sp0;
    M2C_UNK *var_r0;
    u32 temp_r0;
    u32 var_r6;
    void *var_r4;

    var_r0 = &data_02178a20;
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) {
        var_r4 = arg1 + 4;
        sp0    = 0;
        if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) && (3 & ((u32) M2C_FIELD(&data_021f154c, u32 *, 0x70) >> 0xC))) {
            sp0 = 1;
        }
        var_r0 = *(M2C_UNK *) arg1;
        var_r6 = 0;
        if (var_r6 < (u32) var_r0) {
            do {
                temp_r0 = (u32) (M2C_FIELD(var_r4, u8 *, 0xF) << 0x18) >> 0x1F;
                if (((temp_r0 == 0) || ((temp_r0 != 0) && (sp0 != 0))) && (func_020f5354(arg0, (s32) var_r4) == 0)) {
                    func_020f5438(arg0, (s32) var_r4);
                }
                var_r0 = *(M2C_UNK *) arg1;
                var_r6 += 1;
                var_r4 += 0x14;
            } while (var_r6 < (u32) var_r0);
        }
    }
    return (s32) var_r0;
}
