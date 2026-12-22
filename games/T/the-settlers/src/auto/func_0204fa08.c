#include "m2c.h"

extern s16 data_020aec38;
extern s32 data_020aec54;
extern s32 data_020aecb0;

void func_0204fa08(void *arg0, s32 arg1, s32 arg2) {
    data_020aec54 = arg1;
    data_020aecb0 = arg2;
    data_020aec38 = (s16) M2C_FIELD(arg0, s32 *, 0x24);
}
