/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200a3f0();                             /* extern */
M2C_UNK func_02025da8();           /* extern */
M2C_UNK func_020281e0();                    /* extern */
extern s32 data_ov001_02178afc;

s32 func_ov001_020dee98(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5              = 0;
    temp_r0             = func_0200a3f0(arg0 + 4);
    data_ov001_02178afc = temp_r0;
    if (temp_r0 != 0) {
        func_02025da8(temp_r0, 0, arg0 + 4);
        func_020281e0(data_ov001_02178afc, arg0 + 4);
        var_r5 = data_ov001_02178afc + (4 - (data_ov001_02178afc & 3));
    }
    return var_r5;
}
