/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02044a80();            /* extern */
s32 func_02044ae8();                          /* extern */
s32 func_02044aec();                          /* extern */
M2C_UNK func_02045e3c();                      /* extern */
M2C_UNK func_02045e60();                 /* extern */
M2C_UNK func_0204618c();            /* extern */
s32 func_02046230();                          /* extern */
s32 func_02046234();                                /* extern */
extern s32 data_020d1bbc;

s32 func_02046124(void *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r6_2;
    void *temp_r4;

    temp_r6 = func_02046234();
    func_0204618c(arg0, temp_r6, func_02046230(arg0));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020d1bbc;
    func_02045e60(arg0, arg1);
    func_02045e3c(arg0);
    temp_r4   = arg0 + 0xC;
    temp_r6_2 = func_02044aec(temp_r4);
    func_02044a80(temp_r4, temp_r6_2, func_02044ae8(temp_r4));
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
