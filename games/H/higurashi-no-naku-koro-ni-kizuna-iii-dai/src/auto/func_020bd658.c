#include "m2c.h"

extern s32 data_022bd42c[][4];
s32 func_020bd658(s32 arg0) {
    s32 new_var;
    s32 i;
    for (i = 0; i < 0x200; i++) {
        new_var = data_022bd42c[i][1];
        if (new_var == arg0) {
            return i;
        }
    }

    return -1;
}
