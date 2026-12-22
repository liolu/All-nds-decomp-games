/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02040d34();                      /* extern */
M2C_UNK func_02044a80();            /* extern */
s32 func_02044ae8();                          /* extern */
s32 func_02044aec();                          /* extern */
M2C_UNK func_0204618c();            /* extern */
s32 func_02046230();                          /* extern */
s32 func_02046234();                                /* extern */
M2C_UNK func_02046238();                      /* extern */
extern u8 data_020d1ba8;
extern s32 data_020d1bb4;
extern s32 data_020d1bb8;

void *func_0204625c(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r4_2;

    temp_r4 = func_02046234();
    func_0204618c(arg0, temp_r4, func_02046230(arg0));
    temp_r4_2 = arg0 + 0xC;
    temp_r6   = func_02044aec(temp_r4_2);
    func_02044a80(temp_r4_2, temp_r6, func_02044ae8(temp_r4_2));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020d1bb8;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020d1bb4;
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) data_020d1ba8;
    func_02040d34(arg0 + 0xC);
    func_02046238(arg0);
    return arg0;
}
