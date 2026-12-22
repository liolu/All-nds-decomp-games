/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 (*data_020cf24c)();

s32 func_02074384(void) {
    if (data_020cf24c == NULL) {
        return 0;
    }
    return data_020cf24c();
}
