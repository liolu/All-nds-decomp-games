/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a94c8(); /* extern */
extern M2C_UNK data_020b7b08;
extern s32 data_020c4070;
extern s32 data_020c4078;
extern M2C_UNK data_020c407c;
extern M2C_UNK func_02064400;

void func_02064260(void) {
    if (data_020c4078 != 0) {
        return;
    }
    if (data_020c4070 == 1) {
        data_020c4078 = 1;
        if (func_020a94c8(1, 0, &func_02064400, &data_020c407c) != 0) {
            data_020c4078 = 0;
        }
        return;
    }
    data_020c4078 = 1;
    if (func_020a94c8(1, 1, &func_02064400, &data_020b7b08) != 0) {
        data_020c4078 = 0;
    }
}
