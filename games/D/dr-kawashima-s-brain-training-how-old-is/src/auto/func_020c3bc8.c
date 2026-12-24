/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c3794();                         /* extern */
void *func_020c37a0();                       /* extern */
void *func_020c39f4();                              /* extern */
M2C_UNK func_020c415c();                      /* extern */

void *func_020c3bc8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    u16 temp_r0;
    void *var_r5;

    var_r5  = NULL;
    temp_r0 = M2C_FIELD(func_020c37a0(), u16 *, 0x32);
    if (temp_r0 != 0) {
        if ((arg2 == arg3) || (arg1 > arg3) || (temp_r0 == 1)) {
            func_020c37a0(arg0);
            var_r5 = func_020c39f4();
        } else {
            func_020c37a0(arg0);
            var_r5 = func_020c39f4() + 4;
        }
    }
    if (var_r5 == NULL) {
        return NULL;
    }
    M2C_FIELD(arg4, s32 *, 0)    = func_020c3794(arg0);
    M2C_FIELD(arg4, void **, 4)  = func_020c37a0(arg0);
    M2C_FIELD(arg4, s32 *, 8)    = arg5;
    M2C_FIELD(arg4, s8 *, 0x10)  = 0;
    M2C_FIELD(arg4, s8 *, 0xF)   = -1;
    M2C_FIELD(arg4, s16 *, 0x12) = 0;
    M2C_FIELD(arg4, s16 *, 0x14) = 0;
    M2C_FIELD(arg4, s32 *, 0x1C) = 0;
    M2C_FIELD(arg4, u8 *, 0xE)   = (u8) M2C_FIELD(var_r5, u8 *, 0);
    M2C_FIELD(arg4, u16 *, 0xC)  = (u16) M2C_FIELD(var_r5, u16 *, 2);
    func_020c415c(arg4);
    return arg4;
}
