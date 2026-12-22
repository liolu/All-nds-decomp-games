/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02076220();                            /* extern */
extern s32 data_020cf348;

s32 func_0207688c(s32 arg0) {
    if (data_020cf348 == 0) {
        data_020cf348 = 1;
        func_02076220();
    }
    if (arg0 != 0) {
        return 0x7FFD;
    }
    return 0x7FFE;
}
