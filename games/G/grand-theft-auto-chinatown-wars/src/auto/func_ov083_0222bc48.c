/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_0222bc48(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0xDA4));
            M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~4);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (4 | M2C_FIELD(arg0, s32 *, 0xDA4));
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~4);
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~8);
}
