/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0210d810;

s32 func_02061f34(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x61)) {
        return (s32) &data_0210d810;
    }
    return (arg1 * 0x14) + (s32) &data_0210d810;
}
