#include "m2c.h"

s32 func_02064990(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0x1FF)) {
        return 0;
    }
    if ((arg0 >= 0x1FF) && (arg0 < 0x2FB)) {
        return 1;
    }
    if ((arg0 >= 0x2FB) && (arg0 < 0x30C)) {
        return 2;
    }
    if ((arg0 >= 0x30C) && (arg0 < 0x314)) {
        return 3;
    }
    return -1;
}
