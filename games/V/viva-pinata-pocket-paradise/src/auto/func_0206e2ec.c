/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void **data_020c46e8;

s32 func_0206e2ec(s32 arg0, s32 arg1) {
    if (data_020c46e8 != NULL) {
        return M2C_FIELD(*data_020c46e8, s32(**)(void **, s32, s32), 0x10)(data_020c46e8, arg0, arg1);
    }
    return 0;
}
