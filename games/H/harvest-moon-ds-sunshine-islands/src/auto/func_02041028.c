#include "m2c.h"

s32 func_02041028(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0x23E)) {
        return 0;
    }
    if ((arg0 >= 0x23E) && (arg0 < 0x321)) {
        return 1;
    }
    if ((arg0 >= 0x321) && (arg0 < 0x331)) {
        return 2;
    }
    if ((arg0 >= 0x331) && (arg0 < 0x340)) {
        return 3;
    }
    return -1;
}
