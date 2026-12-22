#include "m2c.h"

extern s16 data_020aec14;
extern s32 data_020aec6c;
extern s32 data_020aec78;

void func_020508d0(void *arg0, s32 arg1, s32 arg2) {
    data_020aec6c = arg1;
    data_020aec78 = arg2;
    data_020aec14 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
