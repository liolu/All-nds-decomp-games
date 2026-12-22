/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02007db8();                         /* extern */
M2C_UNK func_02007f78();                     /* extern */
s32 func_02008274();                                /* extern */
M2C_UNK func_02008318();                            /* extern */
s32 func_02008340();                                /* extern */
s32 func_02008388();                                /* extern */

s32 func_02007eb8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02008388() == 0) {
        return 0;
    }
    temp_r0_3 = func_02008340();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02008274() > 0) {
        do {

        } while (func_02007db8(0) != 0);
        temp_r0_2 = func_02008340();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02007f78(1);
block_12:
    func_02008318();
    do {
        func_02007db8(1);
        temp_r0 = func_02008340();
    } while (temp_r0 == 0);
    return temp_r0;
}
