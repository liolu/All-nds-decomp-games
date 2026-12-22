#include "m2c.h"

extern s16 data_020aec00;
extern s32 data_020aec48;
extern s32 data_020aec64;

void func_02067254(void *arg0, s32 arg1, s32 arg2) {
    data_020aec64 = arg1;
    data_020aec48 = arg2;
    data_020aec00 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
