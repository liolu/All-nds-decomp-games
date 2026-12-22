/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020e2380;

void func_020a3784(void) {
    s32 temp_r2;

    temp_r2       = data_020e2380 + 1;
    data_020e2380 = temp_r2;
    if (temp_r2 == -1) {
        data_020e2380 = temp_r2 + 1;
    }
}
