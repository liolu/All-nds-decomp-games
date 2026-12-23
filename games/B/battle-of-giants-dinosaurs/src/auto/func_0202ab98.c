/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007390();                                /* extern */
extern void *data_020c2008;

void func_0202ab98(void *arg0) {
    M2C_FIELD(data_020c2008, void **, 4) = arg0;
    if (func_02007390() == 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = 1;
    }
}
