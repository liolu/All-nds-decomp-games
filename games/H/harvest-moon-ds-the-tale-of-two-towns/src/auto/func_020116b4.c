/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_0205d508;
extern M2C_UNK data_0205d5a8;

void func_020116b4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0x40) {
        data_0205d508 = 1;
        return;
    }
    if (arg0 != 0) {
        *((M2C_UNK *) ((s8 *) &data_0205d5a8 + ((arg0 - 1) * 4))) = 1;
    }
}
