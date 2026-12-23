/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02016238();                      /* extern */
s32 func_020dc420();                                /* extern */
s32 func_020dc638();                             /* extern */
M2C_UNK func_020e6dbc();                         /* extern */
s32 func_020ebaa0();                                /* extern */
extern u32 data_021271c4;
extern u8 data_02146cb8;

void *func_0208c13c(void *arg0) {
    s32 var_r0_2;
    u32 var_r0;
    u8 var_r1;

    M2C_FIELD(arg0, s8 *, 0) = 0;
    var_r0                   = data_021271c4;
    if (var_r0 > 3U) {
        var_r0 = -1U;
    }
    M2C_FIELD(arg0, u32 *, 4) = var_r0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02016238(arg0 + 0xC);
    func_020e6dbc(-1);
    if (data_02146cb8 != 0) {
        return arg0;
    }
    if (func_020ebaa0() == 1) {
        var_r0_2 = func_020dc420();
        if (var_r0_2 == 0) {
            var_r0_2 = func_020dc638(3);
        }
    } else {
        var_r0_2 = 7;
    }
    if (var_r0_2 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_02146cb8 = var_r1;
    return arg0;
}
