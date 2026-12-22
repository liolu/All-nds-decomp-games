#include "m2c.h"

extern s16 data_020aec04;
extern s32 data_020aec60;
extern s32 data_020aecac;

void func_0205e80c(void *arg0, s32 arg1, s32 arg2) {
    data_020aecac = arg1;
    data_020aec60 = arg2;
    data_020aec04 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
