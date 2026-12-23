/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020664dc();                 /* extern */
extern M2C_UNK data_020a3790;
extern M2C_UNK data_020ac8b4;

void *func_0201d248(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac8b4;
    M2C_FIELD(arg0, s8 *, 4)       = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3790;
    func_020664dc(arg1, arg0 + 5);
    return arg0;
}
