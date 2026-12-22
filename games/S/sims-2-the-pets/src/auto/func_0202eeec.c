/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0212b168;

s32 func_0202eeec(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 0x84)) {
        return (arg1 * 0xD8) + (s32) &data_0212b168;
    }
    return (s32) &data_0212b168;
}
