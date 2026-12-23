/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_02160798;

s32 func_020edb58(s32 arg0) {
    if (data_02160798 == NULL) {
        return 0;
    }
    M2C_FIELD(data_02160798, s32 *, 0x604) = arg0;
    return 1;
}
