/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02029f08(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = 6;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if (arg1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xE8) = -1;
        M2C_FIELD(arg0, s32 *, 0xE4) = -1;
        M2C_FIELD(arg0, s32 *, 0xF0) = -1;
        M2C_FIELD(arg0, s32 *, 0xEC) = -1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0));
}
