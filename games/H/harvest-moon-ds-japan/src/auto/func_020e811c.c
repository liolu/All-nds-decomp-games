#include "m2c.h"
void func_020e511c(s32);
extern s32 data_022ba524;
void func_020e811c(s32 *arg0) {
    s32 i;
    for (i = 0; i < 0x54; i++) {
        func_020e511c(arg0[i]);
    }
    *((u8 *) arg0 + 0x15C) = 0;
    data_022ba524          = 0;
}
