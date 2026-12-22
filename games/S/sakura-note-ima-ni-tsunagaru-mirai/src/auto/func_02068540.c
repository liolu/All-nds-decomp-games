#include "m2c.h"

void func_02068540(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x82E)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x828) = (s32) M2C_FIELD(arg0, s32 *, 0x824);
}
