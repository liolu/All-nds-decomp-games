#include "m2c.h"

M2C_UNK func_02057598(u16);
M2C_UNK func_020575b4(u16);
extern s32 data_021b23bc;

s32 func_02055230(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_02057598((u16) data_021b23bc);
            return 0;
        case 10:
            func_020575b4((u16) data_021b23bc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
