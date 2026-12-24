/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020c8dec;
extern M2C_UNK data_020c8dfc;
extern u8 data_020dd96c;

void func_0204d600(s32 arg0, s32 *arg1, s32 *arg2) {
    if (data_020dd96c == 0) {
        return;
    }
    *arg1 = ((*((M2C_UNK *) ((s8 *) &data_020c8dec + (arg0 * 4))) * 2) - 0x100) - *arg1;
    *arg2 = *((M2C_UNK *) ((s8 *) &data_020c8dfc + (arg0 * 4))) - *arg2;
}
