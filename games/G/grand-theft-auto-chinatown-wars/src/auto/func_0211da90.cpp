/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0211d4cc(...);           
M2C_UNK func_0211dc00(...);                      
M2C_UNK func_0211f28c(...);                      

s32 func_0211da90(s8 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;
    u32 temp_r3_2;

    temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r3 < 5) {
        var_r0 = (s32) (0);
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            temp_r3_2 = (u32) (M2C_FIELD(arg0, u32 *, 0x20));
            if ((temp_r3_2 != 0) && ((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0x1C)) > temp_r3_2)) {
                var_r0 = (s32) (1);
            }
        } else if ((temp_r3 < 4) && ((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0x1C)) > 0xEA60U)) {
            var_r0 = (s32) (1);
        }
        if (var_r0 != 0) {
            func_0211f28c(arg0);
            func_0211dc00(arg0);
            if (func_0211d4cc(arg0, 6, 0, 0) == 0) {
                return (s32) (0);
            }
        }
    }
    return (s32) (1);
}
}
