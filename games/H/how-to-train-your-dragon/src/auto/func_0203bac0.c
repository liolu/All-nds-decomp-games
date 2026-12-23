/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203ad50();                        /* extern */
M2C_UNK func_020ce3dc();                   /* extern */
M2C_UNK func_020ce430();                   /* extern */
extern M2C_UNK data_021094ec;

s32 func_0203bac0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    func_020ce3dc(&data_021094ec);
    temp_r4 = func_0203ad50(arg0, arg1);
    func_020ce430(&data_021094ec);
    return temp_r4;
}
