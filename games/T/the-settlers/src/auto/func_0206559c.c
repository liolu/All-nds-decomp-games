#include "m2c.h"

extern s16 data_020aec34;
extern s32 data_020aec80;
extern s32 data_020aec94;

void func_0206559c(void *arg0, s32 arg1, s32 arg2) {
    data_020aec94 = arg1;
    data_020aec80 = arg2;
    data_020aec34 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
