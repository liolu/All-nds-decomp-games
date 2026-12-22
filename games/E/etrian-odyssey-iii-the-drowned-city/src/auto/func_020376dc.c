/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f964();                       /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */
extern M2C_UNK func_0203770c;

s32 func_020376dc(void) {
    func_02037060(3);
    if (func_0200f964(&func_0203770c) == 2) {
        return 1;
    }
    func_020370e0();
    return 0;
}
