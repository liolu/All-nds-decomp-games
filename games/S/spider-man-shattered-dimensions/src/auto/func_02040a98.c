/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039e90();                         /* extern */
M2C_UNK func_02039f54();              /* extern */
extern M2C_UNK data_0211fac0;

s32 func_02040a98(s32 arg0) {
    func_02039f54(arg0, &data_0211fac0);
    func_02039e90(arg0 + 4);
    return arg0;
}
