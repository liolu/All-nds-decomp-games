/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov026_02221084();
void func_ov026_022210a4();
extern M2C_UNK data_ov026_022216fc;

s32 func_ov026_02221068(s32 arg0) {
    func_ov026_02221084(arg0);
    *(M2C_UNK *) arg0 = &data_ov026_022216fc;
    func_ov026_022210a4(arg0 + 8);
    return arg0;
}
