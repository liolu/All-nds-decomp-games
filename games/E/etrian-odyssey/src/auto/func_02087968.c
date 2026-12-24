#include "m2c.h"

s32 func_02087968(s32 arg0) {
    if ((arg0 >= 6) && (arg0 <= 9)) {
        return 0;
    }
    if (((arg0 >= 0xA) && (arg0 <= 0xD)) || (arg0 == 0x72)) {
        return 1;
    }
    if (((arg0 >= 0x68) && (arg0 <= 0x6B)) || (arg0 == 0x73)) {
        return 2;
    }
    return 0;
}
