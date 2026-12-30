#include "m2c.h"

s32 func_020d25b0();
s32 func_0204e0fc();
s32 func_0204dc2c();
extern M2C_UNK data_02102d5c;

s32 func_020a7ac4(void *arg0) {
    s32 r;
    u8 b;

    r = func_020d25b0((u8 *) arg0 + 5);
    b = M2C_FIELD(arg0, u8 *, 4);
    if (r != 0) {
        func_0204e0fc(&data_02102d5c, b, (u8 *) arg0 + 5);
    } else {
        func_0204dc2c(&data_02102d5c);
    }
    return 0;
}
