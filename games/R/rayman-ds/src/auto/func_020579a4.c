/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020463cc();                         /* extern */
M2C_UNK func_020572c8();                    /* extern */
M2C_UNK func_02057a94();                            /* extern */

s32 func_020579a4(void) {
    s32 temp_r4;

    func_02057a94();
    temp_r4 = func_020463cc();
    func_020572c8(temp_r4, func_020463cc(0x1C));
    return temp_r4;
}
