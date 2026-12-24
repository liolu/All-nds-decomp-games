/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001704(s32, s32);                        /* extern */
M2C_UNK func_02001824(s32);                         /* extern */
extern M2C_UNK data_0214a5b4;

void *func_02078460(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a5b4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    if ((arg1 != -1) && (arg2 != 0)) {
        if ((arg1 != -1) && (arg2 != 0)) {
            M2C_FIELD(arg0, s32 *, 4) = func_02001704(arg1, arg2);
        }
        if (arg4 != 0) {
            func_02001824(M2C_FIELD(arg0, s32 *, 4));
        }
    }
    return arg0;
}
