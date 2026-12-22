#include "m2c.h"

extern s16 data_020aec20;
extern s32 data_020aec88;
extern s32 data_020aec98;

void func_0206be1c(void *arg0, s32 arg1, s32 arg2) {
    data_020aec88 = arg1;
    data_020aec98 = arg2;
    data_020aec20 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
