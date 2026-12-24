#include "m2c.h"

s32 func_02007904();                       /* extern */
M2C_UNK func_02064cac();                     /* extern */
M2C_UNK func_ov027_02200268();               /* extern */
extern M2C_UNK data_020fda08;

void func_ov027_021fd69c(M2C_UNK arg0) {
    if (func_02007904(&data_020fda08) == 0) {
        func_ov027_02200268(arg0);
    }
    func_02064cac(arg0);
}
