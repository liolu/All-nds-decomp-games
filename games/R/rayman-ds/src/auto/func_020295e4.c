/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s8 data_020b8a3c;
extern s32 data_020b8e8c;
extern u8 data_020cf1b4;

s32 func_020295e4(s32 arg0, s32 arg1, s32 *arg2) {
    if (((data_020b8e8c == 0x12C) || (data_020b8a3c == 1)) && (data_020b8a3c != 2)) {
        *arg2 = (s32) data_020cf1b4;
    } else {
        *arg2 = 1;
    }
    return arg1;
}
