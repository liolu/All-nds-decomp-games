/* compiler: 1.2/b56 */
#include "m2c.h"

extern u16 data_0212279c;

s32 func_0201251c(s32 arg0) {
    if ((arg0 != 0) && (!(data_0212279c & 1) || (arg0 != 1))) {
        return 1;
    }
    return 0;
}
