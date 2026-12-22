/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a94c8(); /* extern */
extern M2C_UNK data_020b7b08;
extern s32 data_020c4074;
extern M2C_UNK data_020c407c;
extern s32 data_020c4080;
extern M2C_UNK func_0206444c;

void func_0206430c(void) {
    if (data_020c4074 != 0) {
        return;
    }
    if (data_020c4080 == 1) {
        data_020c4074 = 1;
        if (func_020a94c8(0, 0, &func_0206444c, &data_020c407c) != 0) {
            data_020c4074 = 0;
        }
        return;
    }
    data_020c4074 = 1;
    if (func_020a94c8(0, 1, &func_0206444c, &data_020b7b08) != 0) {
        data_020c4074 = 0;
    }
}
