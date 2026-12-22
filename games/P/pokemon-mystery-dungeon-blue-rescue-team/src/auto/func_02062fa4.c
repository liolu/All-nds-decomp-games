/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 *data_020e06c4;

s32 func_02062fa4(void) {
    if ((data_020e06c4 != NULL) && (*data_020e06c4 != 0xC)) {
        return 1;
    }
    return 0;
}
