/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048240();                    /* extern */
M2C_UNK func_020ce3dc();                   /* extern */
M2C_UNK func_020ce430();                   /* extern */
extern M2C_UNK data_021094ec;

void func_0203bb84(s32 arg0, s32 arg1) {
    func_020ce3dc(&data_021094ec);
    func_02048240(arg0 + 8, arg1);
    func_020ce430(&data_021094ec);
}
