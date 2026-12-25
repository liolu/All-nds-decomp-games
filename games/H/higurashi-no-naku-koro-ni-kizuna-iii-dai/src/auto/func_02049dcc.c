#include "m2c.h"

s32 func_02053508();

s32 func_02049dcc(void) {
    s32 v[8];

    if (func_02053508(0, v) != 0) {
        return 1;
    }
    return v[6];
}
