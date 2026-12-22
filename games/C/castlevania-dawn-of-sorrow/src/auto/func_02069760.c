/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020637ec();            /* extern */
M2C_UNK func_02069108();                            /* extern */
s32 func_020694c4();                /* extern */
s32 func_020695c8();                                /* extern */
extern s16 data_0219d308;
extern s32 data_0219d30c;

s32 func_02069760(void) {
    s32 temp_r0;

    if (func_020695c8() != 0) {
        return 3;
    }
    temp_r0 = func_020694c4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02069108();
    func_020637ec(0xA, 0);
    data_0219d30c = 0;
    data_0219d308 = 0;
    return 0;
}
