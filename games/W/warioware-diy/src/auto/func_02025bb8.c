/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d0c();                                /* extern */
s32 func_02025d84();                     /* extern */
s32 func_ov030_0224ac38(); /* extern */
extern M2C_UNK func_020260d4;

s32 func_02025bb8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02025d0c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1030) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1038) = arg2;
    M2C_FIELD(arg0, s32 *, 0x103C) = arg3;
    M2C_FIELD(arg0, s32 *, 0xFF0)  = 1;
    M2C_FIELD(arg0, s32 *, 0xFF8)  = (s32) M2C_FIELD(arg0, s32 *, 0xF74);
    return func_02025d84(
        arg0, func_ov030_0224ac38(M2C_FIELD(arg0, s32 *, 0x1030), M2C_FIELD(arg0, s32 *, 0x103C), 1, &func_020260d4, arg0));
}
