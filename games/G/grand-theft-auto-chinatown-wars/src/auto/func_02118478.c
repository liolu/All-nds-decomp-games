/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111950();
void func_0211b8f8();
extern M2C_UNK data_0216e630;

s32 func_02118478(void **arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *sp0;
    s32 temp_r0;
    s32 temp_r3;
    void *temp_r4;

    sp0     = arg3;
    temp_r4 = *arg0;
    temp_r0 = func_02111950(0x24);
    if (temp_r0 == 0) {
        func_0211b8f8((s32) arg0, (s32) &data_0216e630);
        return 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)    = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    if (arg1 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x18) = 1;
    } else {
        temp_r3                          = M2C_FIELD(temp_r4, s32 *, 0x234);
        M2C_FIELD(temp_r4, s32 *, 0x234) = (s32) (temp_r3 + 1);
        M2C_FIELD(temp_r0, s32 *, 0x18)  = temp_r3;
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x234) < 2) {
            M2C_FIELD(temp_r4, s32 *, 0x234) = 2;
        }
    }
    M2C_FIELD(temp_r0, s32 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = arg5;
    M2C_FIELD(temp_r0, s32 *, 0x10)  = arg6;
    M2C_FIELD(temp_r0, s32 *, 0x20)  = (s32) M2C_FIELD(temp_r4, s32 *, 0x5C4);
    M2C_FIELD(temp_r4, s32 *, 0x5C4) = temp_r0;
    *sp0                             = temp_r0;
    return 0;
}
