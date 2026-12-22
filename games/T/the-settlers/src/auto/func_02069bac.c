#include "m2c.h"

extern s16 data_020aec18;
extern s32 data_020aec4c;
extern s32 data_020aec68;

void func_02069bac(void *arg0, s32 arg1, s32 arg2) {
    data_020aec4c = arg1;
    data_020aec68 = arg2;
    data_020aec18 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
