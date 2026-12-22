/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d0c();                                /* extern */
s32 func_02025d84();                     /* extern */
s32 func_ov030_0224af44(); /* extern */
extern M2C_UNK func_02026090;

s32 func_02025b18(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (func_02025d0c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1028) = arg2;
    M2C_FIELD(arg0, s32 *, 0x102C) = arg3;
    M2C_FIELD(arg0, s8 *, 0x1034)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1038) = arg4;
    M2C_FIELD(arg0, s32 *, 0x103C) = arg5;
    M2C_FIELD(arg0, s32 *, 0xFF0)  = 3;
    M2C_FIELD(arg0, s32 *, 0xFF8)  = (s32) M2C_FIELD(arg0, s32 *, 0xF74);
    return func_02025d84(arg0, func_ov030_0224af44(arg1, arg0 + 0x1028, 1, arg0 + 0x102C, 1, &func_02026090, arg0));
}
