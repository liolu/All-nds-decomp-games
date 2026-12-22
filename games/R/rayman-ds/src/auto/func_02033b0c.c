/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020be020;

void func_02033b0c(s32 arg0, s32 arg1, s32 *arg2) {
    if (data_020be020 != 0) {
        if (arg0 != 0) {
            *arg2         = data_020be020;
            data_020be020 = 0;
        }
        return;
    }
    *arg2 = arg1;
}
