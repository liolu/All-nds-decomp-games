/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020085d8();                                /* extern */
M2C_UNK func_020086c0();                    /* extern */
M2C_UNK func_02008cc0();                         /* extern */
M2C_UNK func_02018474();      /* extern */
s32 func_02018484();                                /* extern */
s32 func_020185e8();                    /* extern */
s32 func_02018768();                             /* extern */

s32 func_02020674(void) {
    s32 temp_r0;

    func_02018768(0x16B);
    temp_r0 = func_020185e8(func_020085d8(), 1);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020086c0(func_02018768(0x16B), temp_r0);
    func_02018474(func_02018484(), 3, 0x16B, temp_r0);
    func_02008cc0(temp_r0);
    return 1;
}
