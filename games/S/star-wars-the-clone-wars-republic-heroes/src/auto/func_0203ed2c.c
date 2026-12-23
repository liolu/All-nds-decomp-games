/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202b8c4();                /* extern */
M2C_UNK func_0202e400();               /* extern */
s32 func_02039f1c();                     /* extern */
extern M2C_UNK data_020a7ef4;

void func_0203ed2c(void *arg0) {
    if (func_02039f1c(arg0, M2C_FIELD(arg0, s32 *, 8)) == 0) {
        M2C_FIELD(arg0, s8 *, 0x11) = 1;
        func_0202e400(M2C_FIELD(func_0202b8c4(M2C_FIELD(arg0, s32 *, 4), &data_020a7ef4), s32 *, 0xB4), 1, 0);
    }
}
