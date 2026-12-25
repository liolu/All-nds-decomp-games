#include "m2c.h"

typedef struct {
    u8 unk_00[0x5C];
    s32 unk_5C;
} Obj5C;

s32 func_0204bc7c();

s32 func_020526a8(Obj5C *arg0) {
    s32 loc;

    if (func_0204bc7c(arg0->unk_5C, &loc) != 0) {
        return 3;
    }
    switch (loc) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 3;
    }
}
