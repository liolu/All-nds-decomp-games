/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811f0();                                /* extern */
M2C_UNK func_02082988();         /* extern */
extern M2C_UNK data_020b0420;

void func_0201c6c0(void) {
    if (func_020811f0() == 1) {
        func_02082988(1, &data_020b0420, 8);
    }
}
