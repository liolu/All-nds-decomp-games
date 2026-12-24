/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0211b8f8();
s32 func_02119b00();
extern M2C_UNK data_0216d588;
extern M2C_UNK data_0216d59c;
s32 func_02112f14(void **arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK (*arg4)(void **, M2C_UNK *, s32), s32 arg5) {
    s32 sp8[3];
    void *temp_r6;
    if ((arg0 == ((void *) 0)) || ((temp_r6 = *arg0, temp_r6 == ((void *) 0)))) {
        return 2;
    }
    if (arg4 == ((void *) 0)) {
        func_0211b8f8((s32) arg0, (s32) (&data_0216d588));
        return 2;
    }
    if ((*((s32 *) (((s8 *) temp_r6) + 0x1F4))) == 4) {
        func_0211b8f8((s32) arg0, (s32) (&data_0216d59c));
        return 2;
    }
    if ((*((s32 *) (((s8 *) temp_r6) + 0x108))) != 0) {
        temp_r6                  = (s8 *) sp8;
        *((s32 *) (temp_r6 + 0)) = 0;
        *((s32 *) (temp_r6 + 8)) = (*((s32 *) (temp_r6 + 4)) = 0);
        arg4(arg0, sp8, arg5);
        return 0;
    }
    return func_02119b00((s32) arg0, arg1, arg2, arg3, arg4, arg5);
}
