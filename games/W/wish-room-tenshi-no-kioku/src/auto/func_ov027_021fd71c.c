#include "m2c.h"

s32 func_020078ec();                       /* extern */
M2C_UNK func_02065160();                     /* extern */
M2C_UNK func_ov027_022002e8();               /* extern */
extern M2C_UNK data_020fdf08;

void func_ov027_021fd71c(M2C_UNK arg0) {
    if (func_020078ec(&data_020fdf08) == 0) {
        func_ov027_022002e8(arg0);
    }
    func_02065160(arg0);
}
