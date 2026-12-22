#include "m2c.h"

extern s16 data_020aec08;
extern s32 data_020aec58;
extern s32 data_020aec5c;

void func_0205cca4(void *arg0, s32 arg1, s32 arg2) {
    data_020aec58 = arg1;
    data_020aec5c = arg2;
    data_020aec08 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
