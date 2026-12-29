/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_0211dcfc[][4];

void func_020b9d8c(u8 *arg0, u8 *arg1) {
    u8 max = data_0211dcfc[arg1[0]][0];

    if (arg0[1] > max) {
        arg1[1] = max;
        arg0[1] -= max;
    } else {
        arg1[1] = arg0[1];
        arg0[0] = 0;
    }
}
