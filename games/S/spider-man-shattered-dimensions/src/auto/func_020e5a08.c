/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039e90();                         /* extern */
M2C_UNK func_02039f54();              /* extern */
extern M2C_UNK data_0212152c;

s32 func_020e5a08(s32 arg0) {
    func_02039f54(arg0, &data_0212152c);
    func_02039e90(arg0 + 4);
    return arg0;
}
