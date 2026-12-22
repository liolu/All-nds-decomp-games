#include "m2c.h"

extern s16 data_020aec24;
extern s32 data_020aec40;
extern s32 data_020aec70;

void func_02053714(void *arg0, s32 arg1, s32 arg2) {
    data_020aec70 = arg1;
    data_020aec40 = arg2;
    data_020aec24 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
