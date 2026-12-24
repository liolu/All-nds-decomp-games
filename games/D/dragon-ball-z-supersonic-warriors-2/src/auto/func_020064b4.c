/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02006250(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020ab584(s32, s32, M2C_UNK);           /* extern */
extern void *data_020d53fc;

s32 func_020064b4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r1;

    if (func_02006250(arg0, arg2) != 0) {
        M2C_FIELD(data_020d53fc, s16 *, 0x182) = 1;
        temp_r1                                = M2C_FIELD((data_020d53fc + (arg0 * 4)), s32 *, 0x1AC);
        if (temp_r1 != arg1) {
            func_020ab584(arg1, temp_r1, arg2);
        }
        M2C_FIELD(data_020d53fc, s16 *, 0x182) = 0;
        return 1;
    }
    return 0;
}
