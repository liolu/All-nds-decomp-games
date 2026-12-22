/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
M2C_UNK func_0200d02c();                     /* extern */
s32 func_0200d074();                         /* extern */
s32 func_020339cc();           /* extern */
M2C_UNK func_02033c10();                            /* extern */

void func_02053e80(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 == 0) {
        if (temp_r0 != 0) {
            func_02033c10();
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x24) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = func_020339cc(0, arg2, 0x20);
    }
    func_0200d02c(1);
    func_0200d074(1);
    do {

    } while (func_0200d074(1) != 0);
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    func_01ffb644(M2C_FIELD(arg0, s32 *, 0x20), 0, 4);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
