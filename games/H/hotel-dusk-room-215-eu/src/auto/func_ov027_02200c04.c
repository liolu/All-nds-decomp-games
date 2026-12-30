#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_02065b9c();                     /* extern */
M2C_UNK func_ov027_022037d0();               /* extern */
extern M2C_UNK data_02100ee8;

void func_ov027_02200c04(M2C_UNK arg0) {
    if (func_02007998(&data_02100ee8) == 0) {
        func_ov027_022037d0(arg0);
    }
    func_02065b9c(arg0);
}
