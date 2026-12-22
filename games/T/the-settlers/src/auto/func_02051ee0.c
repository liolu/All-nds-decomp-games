#include "m2c.h"

extern s16 data_020aec28;
extern s32 data_020aec8c;
extern s32 data_020aeca8;

void func_02051ee0(void *arg0, s32 arg1, s32 arg2) {
    data_020aec8c = arg1;
    data_020aeca8 = arg2;
    data_020aec28 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
