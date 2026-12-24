/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void **data_021eb1d4;

void func_020d25c8(s32 arg0, s32 arg1, s32 arg2) {
    if (data_021eb1d4 != NULL) {
        M2C_FIELD(*data_021eb1d4, M2C_UNK (**)(void **, s32, s32, s32), 0x7C)(data_021eb1d4, arg0, arg1, arg2);
    }
}
