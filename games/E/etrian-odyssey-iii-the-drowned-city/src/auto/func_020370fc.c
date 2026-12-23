/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f10c();            /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */
extern M2C_UNK data_021116c0;
extern M2C_UNK func_0203713c;

s32 func_020370fc(void) {
    func_02037060(3);
    if (func_0200f10c(&func_0203713c, &data_021116c0) == 2) {
        return 1;
    }
    func_020370e0();
    func_02037060(9);
    return 0;
}
