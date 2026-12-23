/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020424dc();                         /* extern */
M2C_UNK func_020425a0();              /* extern */
extern M2C_UNK data_020c96dc;

s32 func_0201c3a4(s32 arg0) {
    func_020425a0(arg0, &data_020c96dc);
    func_020424dc(arg0 + 4);
    return arg0;
}
