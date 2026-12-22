#include "m2c.h"

extern u16 data_020957f4;

s32 func_02019cd0(s32 arg0) {
    if (data_020957f4 & arg0) {
        return 1;
    }
    return 0;
}
