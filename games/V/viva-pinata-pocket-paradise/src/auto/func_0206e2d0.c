/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void **data_020c46e8;

void func_0206e2d0(s32 arg0, s32 arg1) {
    if (data_020c46e8 != NULL) {
        M2C_FIELD(*data_020c46e8, M2C_UNK(**)(void **, s32, s32), 0xC)(data_020c46e8, arg0, arg1);
    }
}
