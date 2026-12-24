/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b74f8();
M2C_UNK func_020a6f20();                            /* extern */
s32 func_020aaa24();                                /* extern */

s32 func_020a6fa4(s32 arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x28) & 4;
        if (temp_r1 != 0) {
            return func_020b74f8(arg0, temp_r1);
        }
    }
    func_020a6f20();
    return func_020aaa24();
}
