#include "m2c.h"

s32 func_020d0408();
s32 func_0204d494();
s32 func_0204cfc4();
extern M2C_UNK data_020ff87c;

s32 func_020a5f80(void *arg0) {
    s32 r;
    u8 b;

    r = func_020d0408((u8 *) arg0 + 5);
    b = M2C_FIELD(arg0, u8 *, 4);
    if (r != 0) {
        func_0204d494(&data_020ff87c, b, (u8 *) arg0 + 5);
    } else {
        func_0204cfc4(&data_020ff87c);
    }
    return 0;
}
