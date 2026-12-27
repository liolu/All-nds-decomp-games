/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145808();             /* extern */
extern s32 data_021f48d4;
extern M2C_UNK data_021f48e4;

void func_020ca760(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        data_021f48d4 = 0;
    }
    func_02145808((M2C_UNK *) ((s8 *) &data_021f48e4 + (arg1 * 4)), arg0);
}
