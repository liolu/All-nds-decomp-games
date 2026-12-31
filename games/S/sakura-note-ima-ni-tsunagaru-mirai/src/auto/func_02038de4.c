/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02038ce0();
s32 func_02030624();
s32 func_02030614();
extern u16 data_02093842;
extern u16 data_0209384e;
extern M2C_UNK data_020af544;

s32 func_02038de4(s32 arg0, s32 arg1) {
    u16 sp2;
    u16 sp0;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_02038ce0(arg0, arg1) == 0) {
        temp_r0 = func_02030624(&sp2, &sp0);
        switch (arg1) {
        default:
            break;
        case 0:
            var_r4 = 1;
            break;
        case 1:
            if ((M2C_FIELD(&data_020af544, u16 *, 2) & (data_0209384e | 0x200 | data_02093842)) || ((temp_r0 != 0) && (func_02030614() != 0))) {
                var_r4 = 1;
            }
            break;
        case 2:
            if (((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1A) >> 0x1F) == 0) {
                if (!(M2C_FIELD(&data_020af544, u16 *, 0) & (data_0209384e | 0x200 | data_02093842)) && (temp_r0 == 0)) {

                } else {
                    var_r4 = 1;
                }
            }
            break;
        case 3:
            if ((((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1A) >> 0x1F) == 0) && ((M2C_FIELD(&data_020af544, u16 *, 2) & (data_0209384e | 0x200 | data_02093842)) || ((temp_r0 != 0) && (func_02030614() != 0)))) {
                var_r4 = 1;
            }
            break;
        }
    }
    return var_r4;
}
