/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f29e4;

s32 func_021098dc(s32 arg0) {
    if (data_021f29e4 == NULL) {
        return 0;
    }
    M2C_FIELD(data_021f29e4, s32 *, 0x604) = arg0;
    return 1;
}
