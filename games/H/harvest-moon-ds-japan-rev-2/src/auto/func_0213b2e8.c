/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214438c();                /* extern */
extern s32 data_022bece0;

s32 func_0213b2e8(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_022bece0) {
        return 0;
    }
    func_0214438c(arg0, 0);
    data_022bece0 |= arg0;
    return 1;
}
