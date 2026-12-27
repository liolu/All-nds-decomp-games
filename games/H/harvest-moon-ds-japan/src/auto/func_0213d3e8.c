/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021461ec();                /* extern */
extern s32 data_022c08e0;

s32 func_0213d3e8(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_022c08e0) {
        return 0;
    }
    func_021461ec(arg0, 0);
    data_022c08e0 |= arg0;
    return 1;
}
