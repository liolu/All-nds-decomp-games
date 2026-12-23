/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f968();                 /* extern */
s32 func_02070af8();        /* extern */
extern M2C_UNK data_020ad240;

void func_0206f8fc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 > arg2) {
        func_0206f968(arg0, func_02070af8(M2C_FIELD(arg0, s32 *, 0x20), &data_020ad240, arg3, arg2));
    }
}
