/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
s32 func_0200f0c8();                       /* extern */
M2C_UNK func_02037060();                     /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK func_020383d0;

s32 func_02038d48(void) {
    if (M2C_FIELD(&data_02111620, s32 *, 0x20) != 1) {
        func_02005578();
    }
    func_02037060(3);
    if (func_0200f0c8(&func_020383d0) == 2) {
        M2C_FIELD(&data_02111620, s16 *, 6) = 0;
        return 1;
    }
    func_02037060(9);
    return 0;
}
