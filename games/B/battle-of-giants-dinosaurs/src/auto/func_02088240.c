/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020897a8();                                /* extern */
extern u8 data_020d0a11;

s32 func_02088240(void) {
    if (data_020d0a11 != 0) {
        return -1;
    }
    return func_020897a8();
}
