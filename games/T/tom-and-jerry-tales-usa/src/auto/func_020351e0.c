#include "m2c.h"
extern u16 data_020a0264;
extern void func_02035234(u16);
void func_020351e0(s32 arg0) {
    u16 i;
    for (i = 0; i < data_020a0264; i++) {
        func_02035234(i);
    }
    if (arg0 != 0) {
        data_020a0264 = 0;
    }
}
