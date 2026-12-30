#include "m2c.h"

s32 func_020d06f4();
s32 func_0204d914();
s32 func_0204d460();
extern M2C_UNK data_020ffd7c;

s32 func_020a5f88(void *arg0) {
    s32 r;
    u8 b;

    r = func_020d06f4((u8 *) arg0 + 5);
    b = M2C_FIELD(arg0, u8 *, 4);
    if (r != 0) {
        func_0204d914(&data_020ffd7c, b, (u8 *) arg0 + 5);
    } else {
        func_0204d460(&data_020ffd7c);
    }
    return 0;
}
