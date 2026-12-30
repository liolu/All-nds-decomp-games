#include "m2c.h"

s32 func_02027268();
s32 func_02027230();
s32 func_0200a038();
extern M2C_UNK data_020fe0a0;

s32 func_02028204(s32 arg0, s32 arg1) {
    if ((func_02027268(arg0, (s32) (s16) arg1) != 0) && (func_02027230(arg0, arg1) != 0)) {
        func_0200a038(&data_020fe0a0, 2, 8);
        return 1;
    }
    return 0;
}
