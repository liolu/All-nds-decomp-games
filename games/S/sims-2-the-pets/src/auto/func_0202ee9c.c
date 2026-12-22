/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02132398;

s32 func_0202ee9c(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 0x3C)) {
        return (arg1 * 0x144) + (s32) &data_02132398;
    }
    return (s32) &data_02132398;
}
