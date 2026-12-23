/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eefe8();                   /* extern */
void *func_020fd334();                              /* extern */
M2C_UNK func_020fd388();                      /* extern */
M2C_UNK func_020fd5a8();                      /* extern */
s32 func_020fd904();                                /* extern */
extern s32 data_02160814;

s32 func_020fd970(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    void *temp_r0;

    sp0 = arg3;
    if (data_02160814 != 1) {
        return 2;
    }
    if (func_020fd904() == 0) {
        return 3;
    }
    temp_r0 = func_020fd334();
    if (temp_r0 == NULL) {
        return 1;
    }
    M2C_FIELD(temp_r0, s32 *, 4)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x38) = sp0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x40) = arg5;
    M2C_FIELD(temp_r0, s32 *, 0)    = func_020eefe8(2, 2, 0);
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x36)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x37)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 5;
    if (M2C_FIELD(temp_r0, s32 *, 0) == -1) {
        func_020fd388(temp_r0);
        return 2;
    }
    func_020fd5a8(temp_r0);
    return 0;
}
