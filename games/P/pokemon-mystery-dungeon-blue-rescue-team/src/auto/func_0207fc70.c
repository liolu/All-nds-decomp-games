/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02079cc8();            /* extern */
M2C_UNK func_0207f584();                            /* extern */
s32 func_0207f984();                /* extern */
s32 func_0207fa88();                                /* extern */
extern s16 data_02137cc8;
extern s32 data_02137ccc;

s32 func_0207fc70(void) {
    s32 temp_r0;

    if (func_0207fa88() != 0) {
        return 3;
    }
    temp_r0 = func_0207f984(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0207f584();
    func_02079cc8(0xA, 0);
    data_02137ccc = 0;
    data_02137cc8 = 0;
    return 0;
}
