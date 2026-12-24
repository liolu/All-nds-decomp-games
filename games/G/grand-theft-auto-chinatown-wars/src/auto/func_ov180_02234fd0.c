/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02148a48();    /* extern */
M2C_UNK func_ov180_02234cd0();                   /* extern */
extern M2C_UNK func_ov180_02235028;

void func_ov180_02234fd0(void *arg0, void *arg1, void *arg2, u8 arg3, s32 arg4, s32 arg5) {
    s32 var_r4;
    s32 var_r6;

    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0x14)  = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 0x16)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = func_02148a48(M2C_FIELD(arg0, u8 *, 0x16), 0x24, 0, &func_ov180_02235028, 0);
    var_r6                       = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x16) > 0) {
        do {
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + var_r4), s32 *, 0x20) = arg5;
            func_ov180_02234cd0(M2C_FIELD(arg0, s32 *, 0x10) + var_r4);
            var_r6 += 1;
            var_r4 += 0x24;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x16));
    }
}
