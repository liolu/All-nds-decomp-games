#include "m2c.h"

s32 Wireless_MinValue(s32 a, s32 b) {
    s32 result;

    result = b;
    if (a < result) {
        result = a;
    }
    return result;
}
