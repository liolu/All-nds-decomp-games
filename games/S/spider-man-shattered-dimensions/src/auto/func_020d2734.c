/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020d27a8();             /* extern */
extern M2C_UNK data_02136e10;
extern s32 data_021632f4;

M2C_UNK **func_020d2734(M2C_UNK **arg0) {
    *arg0 = &data_02136e10;
    if (data_021632f4 != 0) {
        func_020d27a8(data_021632f4, arg0);
    }
    return arg0;
}
