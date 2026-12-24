/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov070_0222dc94(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0xDA4));
            M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (1 | M2C_FIELD(arg0, s32 *, 0xDA4));
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (0xFFF7FFFF & M2C_FIELD(arg0, s32 *, 0xDA4));
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (0xFFEFFFFF & M2C_FIELD(arg0, s32 *, 0xDA4));
}
