/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d0c();                                /* extern */
s32 func_02025d84();                     /* extern */
s32 func_ov030_0224ae98(); /* extern */
extern M2C_UNK data_020c0b24;
extern M2C_UNK func_02025fe8;

s32 func_020259e0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (func_02025d0c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xFFC)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x1000) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1004) = arg4;
    M2C_FIELD(arg0, s32 *, 0xFF0)  = 1;
    M2C_FIELD(arg0, s32 *, 0xFF8)  = (s32) M2C_FIELD(arg0, s32 *, 0xF74);
    return func_02025d84(arg0, func_ov030_0224ae98(arg1, &data_020c0b24, 1, &func_02025fe8, arg0));
}
