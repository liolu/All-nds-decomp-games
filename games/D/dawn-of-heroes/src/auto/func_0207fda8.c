/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093db0();              /* extern */
extern s32 data_020a70ec;
extern M2C_UNK data_020c5b08;
extern M2C_UNK data_020c5bc8;

void func_0207fda8(s32 arg0) {
    data_020a70ec = arg0;
    func_02093db0(&data_020c5bc8, arg0);
    func_02093db0(&data_020c5b08, arg0);
}
