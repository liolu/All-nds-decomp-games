#include "m2c.h"

extern s16 data_020aec0c;
extern s32 data_020aec3c;
extern s32 data_020aec44;

void func_020680e4(void *arg0, s32 arg1, s32 arg2) {
    data_020aec3c = arg1;
    data_020aec44 = arg2;
    data_020aec0c = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
