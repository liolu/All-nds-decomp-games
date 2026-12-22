#include "m2c.h"

extern s16 data_020aec2c;
extern s32 data_020aec9c;
extern s32 data_020aeca4;

void func_0206f758(void *arg0, s32 arg1, s32 arg2) {
    data_020aec9c = arg1;
    data_020aeca4 = arg2;
    data_020aec2c = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
