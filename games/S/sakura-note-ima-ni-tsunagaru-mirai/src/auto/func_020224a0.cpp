#include "m2c.h"
extern "C" {
s32 func_0200e9a4(...);
s32 func_02017904(...);
s32 func_0200e9b8(...);
M2C_UNK func_020178a4(...);              
extern M2C_UNK data_020ae4dc;

s32 func_020224a0(void) {
    s32 temp_r4;
    s32 temp_r0;

    temp_r4 = (s32) (func_0200e9a4());
    temp_r0 = (s32) (func_02017904(&data_020ae4dc, 0));
    if (temp_r0 != 0) {
        func_020178a4(&data_020ae4dc, temp_r0);
    }
    func_0200e9b8(temp_r4);
    return (s32) (temp_r0);
}
}
