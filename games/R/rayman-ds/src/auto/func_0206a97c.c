/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020b8914;
extern s32 data_020b8918;

void func_0206a97c(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        data_020b8918 = 0;
    } else {
        data_020b8918 = -0x10;
    }
    if (arg1 > 0) {
        data_020b8914 = arg1;
    }
}
