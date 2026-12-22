/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206cc68();                                /* extern */
M2C_UNK func_0206d2dc();                /* extern */
M2C_UNK func_0206d2f0();                /* extern */
s32 func_0206d304();                         /* extern */
s32 func_0206d3f0();                         /* extern */
M2C_UNK func_0206da24();                         /* extern */
M2C_UNK func_0206da2c();                         /* extern */
extern s32 data_022b85c8;

void func_0206d548(void) {
    func_0206d2f0(2, func_0206d3f0(2));
    func_0206d2dc(2, func_0206d304(2));
    if ((data_022b85c8 != 0) && ((func_0206cc68() & 3) != 1)) {
        return;
    }
    func_0206da24(0x0200002B);
    func_0206da2c(0x023E0021);
}
