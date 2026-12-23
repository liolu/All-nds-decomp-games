/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern s32 data_021155d4;
extern s8 data_02146f71;

void func_020adfb8(s32 arg0, s32 arg1) {
    if (arg1 != (arg1 & data_021155d4)) {
        data_021155d4 |= arg1;
        data_02146f71 = 1;
    }
}
