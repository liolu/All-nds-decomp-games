/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d2b44(); /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d76c8();                /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */
M2C_UNK func_020dc118(); /* extern */

void func_020b1314(void) {
    s16 sp8;

    func_020dc118(1, 0x20, 2, 0x180, 0x10, 8);
    func_020d76c8(func_020d7734(), 1);
    func_020d76c8(func_020d7724(), 1);
    sp8 = 0x7FFF;
    func_020d2b44(func_020d3208(), &sp8, 0, 1);
    func_020d2b44(func_020d31f8(), &sp8, 0, 1);
}
