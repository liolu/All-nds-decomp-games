/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020b7b08;
extern s32 data_020c4074;
extern M2C_UNK data_020c407c;
extern s32 data_020c4080;

void func_0206444c(s32 arg0, s32 *arg1) {
    data_020c4074 = 0;
    if (arg0 != 0) {
        return;
    }
    if ((arg1 != &data_020c407c) && (arg1 != &data_020b7b08)) {
        return;
    }
    data_020c4080 = *arg1;
}
