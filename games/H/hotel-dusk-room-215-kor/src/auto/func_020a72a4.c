#include "m2c.h"

s32 func_020d085c();
s32 func_0204dd90();
s32 func_0204d8c0();
extern M2C_UNK data_020ffcc0;

s32 func_020a72a4(void *arg0) {
    s32 r;
    u8 b;

    r = func_020d085c((u8 *) arg0 + 5);
    b = M2C_FIELD(arg0, u8 *, 4);
    if (r != 0) {
        func_0204dd90(&data_020ffcc0, b, (u8 *) arg0 + 5);
    } else {
        func_0204d8c0(&data_020ffcc0);
    }
    return 0;
}
