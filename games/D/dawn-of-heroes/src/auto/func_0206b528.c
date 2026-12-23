/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4c60;

s32 func_0206b528(s32 arg0) {
    if (data_020c4c60 == NULL) {
        return 0;
    }
    M2C_FIELD(data_020c4c60, s32 *, 0x604) = arg0;
    return 1;
}
