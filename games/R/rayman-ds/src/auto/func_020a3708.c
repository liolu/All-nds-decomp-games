/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020e2380;

void func_020a3708(s32 arg0) {
    if (arg0 != -1) {
        data_020e2380 = arg0;
        return;
    }
    data_020e2380 = arg0 + 1;
}
