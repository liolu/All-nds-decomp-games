/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039e90();                         /* extern */
M2C_UNK func_02039f54();              /* extern */
extern M2C_UNK data_021212b8;

s32 func_020c9bac(s32 arg0) {
    func_02039f54(arg0, &data_021212b8);
    func_02039e90(arg0 + 4);
    return arg0;
}
