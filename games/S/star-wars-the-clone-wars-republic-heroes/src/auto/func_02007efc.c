/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020acc9c;

void func_02007efc(void *arg0, void *arg1) {
    if (data_020acc9c == 0) {
        M2C_FIELD(arg0, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0xC0);
        data_020acc9c                = 1;
    }
}
