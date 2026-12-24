/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b39c8();              /* extern */
s32 _s32_div_f();                        /* extern */
s32 func_ov011_02224930();                       /* extern */
s32 func_ov011_0222493c();                       /* extern */
extern M2C_UNK data_021ebff0;

void func_ov011_02224974(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov011_02224930(arg0 + 0x124);
    func_020b39c8(&data_021ebff0,
                  _s32_div_f(M2C_FIELD(arg0, s32 *, 0x1C) + _s32_div_f(0x64 * temp_r4, func_ov011_0222493c(arg0 + 0x124)),
                             M2C_FIELD(arg0, s32 *, 0x20) + 1));
}
