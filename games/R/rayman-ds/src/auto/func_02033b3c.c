/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020be020;

void func_02033b3c(s32 arg0, s32 arg1) {
    if (arg0 == arg1) {
        data_020be020 = 0;
        return;
    }
    data_020be020 = arg1;
}
