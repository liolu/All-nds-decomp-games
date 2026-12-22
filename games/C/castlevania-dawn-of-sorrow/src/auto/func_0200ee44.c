/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

s32 func_0200ee44(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 0x120)) {
        return 0;
    }
    return data_0208ac20 + 0x5A80 + (arg0 * 0x10);
}
