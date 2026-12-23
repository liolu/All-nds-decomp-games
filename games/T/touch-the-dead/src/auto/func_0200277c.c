/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
M2C_UNK func_02053148();                     /* extern */
s32 func_02054330();                             /* extern */
extern s32 data_020afb00;
extern M2C_UNK data_020afbc0;

u8 func_0200277c(u32 arg0) {
    s32 var_r0_2;
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x80U) {
        var_r0 = 0x80;
    }
    M2C_FIELD(&data_020afbc0, u8 *, 9) = (u8) var_r0;
    if (data_020afb00 == 0) {
        var_r0_2 = func_02054330(0x4E08);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02052e98();
        }
        data_020afb00 = var_r0_2;
    }
    func_02053148(data_020afb00, M2C_FIELD(&data_020afbc0, u8 *, 9));
    return M2C_FIELD(&data_020afbc0, u8 *, 9);
}
