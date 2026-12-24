/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"
extern "C" {
s32 func_0202f368(...);
void func_02038384(...);
M2C_UNK func_0202b284(...);
s32 func_02038374(...);
extern M2C_UNK data_020be66c;
extern M2C_UNK func_02069640;

s32 func_020696c0(void) {
    s8 *temp_r0;
    s32 var_r4;
    u32 var_r0;

    temp_r0 = (s8 *) ((s8 *) func_0202f368());
    var_r4  = (s32) (0);
    ((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020be66c + (M2C_FIELD(temp_r0, s32 *, 0x48) * 4))))();
    if ((M2C_FIELD(temp_r0, s32 *, 0x48) == 0) &&
        ((func_02038374() == 2) || (M2C_FIELD(temp_r0, s32 *, 0x4C) == 5) || (M2C_FIELD(temp_r0, s32 *, 0x44) == 0x3C))) {
        var_r4 = (s32) (1);
    }
    if ((var_r0 = M2C_FIELD(temp_r0, s32 *, 0x48) - 3) <= 2U) {
        var_r0 = (u32) ((u32) func_02038374());
        if (var_r0 == 2) {
            var_r0 = (u32) (M2C_FIELD(temp_r0, u32 *, 0x38));
            if (var_r0 != 2) {
                var_r4 = (s32) (1);
            }
        }
    }
    if (var_r4 != 1) {
        return (s32) ((s32) var_r0);
    }
    M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) (0);
    func_0202b284(0x1000);
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&func_02069640);
    return (s32) ((s32) &func_02069640);
}
}
