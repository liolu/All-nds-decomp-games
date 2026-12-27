/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214db78();                /* extern */
extern s32 data_022ebaf4;

s32 func_0214500c(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_022ebaf4) {
        return 0;
    }
    func_0214db78(arg0, 0);
    data_022ebaf4 |= arg0;
    return 1;
}
