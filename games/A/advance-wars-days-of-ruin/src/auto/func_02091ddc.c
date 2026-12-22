#include "m2c.h"

s32 func_02091dc4();                         /* extern */

s32 func_02091ddc(M2C_UNK arg0) {
    if (func_02091dc4() == 2) {
        return 3;
    }
    func_02091dc4(arg0);
    return 2;
}
