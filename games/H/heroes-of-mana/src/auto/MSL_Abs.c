#include "m2c.h"

s32 MSL_Abs(s32 value) {
    s32 result;

    result = value;
    if (result < 0) {
        result = 0 - result;
    }
    return result;
}
