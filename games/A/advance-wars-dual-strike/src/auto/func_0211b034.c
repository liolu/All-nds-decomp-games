/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021148ac();            /* extern */
M2C_UNK func_0211a9dc();                            /* extern */
s32 func_0211ad98();                /* extern */
s32 func_0211ae9c();                                /* extern */
extern s16 data_022da988;
extern s32 data_022da98c;

s32 func_0211b034(void) {
    s32 temp_r0;

    if (func_0211ae9c() != 0) {
        return 3;
    }
    temp_r0 = func_0211ad98(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0211a9dc();
    func_021148ac(0xA, 0);
    data_022da98c = 0;
    data_022da988 = 0;
    return 0;
}
