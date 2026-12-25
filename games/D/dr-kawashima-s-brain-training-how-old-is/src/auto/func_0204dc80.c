/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020ddae8;

s32 func_0204dc80(void) {
    s32 sum = 0;
    s32 i   = 0;

    do {
        sum += ((s32 *) &data_020ddae8)[i];
        i++;
    } while (i < 3);
    return sum / 3;
}
