/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f964();                       /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */
extern M2C_UNK func_020382c0;

s32 func_02038290(void) {
    func_02037060(3);
    if (func_0200f964(&func_020382c0) == 2) {
        return 1;
    }
    func_020370e0();
    return 0;
}
