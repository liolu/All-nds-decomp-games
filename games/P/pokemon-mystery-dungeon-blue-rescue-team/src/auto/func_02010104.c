/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02010158();                                /* extern */
M2C_UNK func_020208e8(); /* extern */
s32 func_02020d90();       /* extern */

s32 func_02010104(void) {
    if (func_02020d90(0, 0x30, 0x1F) != 0) {
        return 0;
    }
    if (func_02010158() == 0) {
        return 0;
    }
    func_020208e8(0, 0x30, 0x1F, 1);
    return 1;
}
