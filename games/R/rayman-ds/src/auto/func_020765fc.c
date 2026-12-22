/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020cf354;

s32 func_020765fc(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 3)) {
        return 0;
    }
    return (arg0 * 0xD0) + (s32) &data_020cf354 + 0x10;
}
