#include "m2c.h"

extern s16 data_020aec10;
extern s32 data_020aec50;
extern s32 data_020aec7c;

void func_0204f0cc(void *arg0, s32 arg1, s32 arg2) {
    data_020aec50 = arg1;
    data_020aec7c = arg2;
    data_020aec10 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
