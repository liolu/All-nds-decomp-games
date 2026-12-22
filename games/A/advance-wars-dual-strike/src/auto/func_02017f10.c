/* compiler: 1.2/b56 */
#include "m2c.h"

extern u32 data_022bebac;

s32 func_02017f10(u32 arg0) {
    if ((u32) data_022bebac < arg0) {
        return 0;
    }
    data_022bebac -= arg0;
    return 1;
}
