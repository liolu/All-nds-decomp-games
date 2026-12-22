/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020daa00();                            /* extern */

s32 func_02001274(s32 arg0) {
    if (arg0 & 0x108) {
        return 0;
    }
    if ((arg0 & 0x214) != 0x214) {
        return 0;
    }
    func_020daa00();
    return 1;
}
