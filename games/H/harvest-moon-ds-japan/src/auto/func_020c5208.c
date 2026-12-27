/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c4010;
extern s8 data_021c4014;

void func_020c5208(s32 arg0) {
    if (arg0 != 0) {
        data_021c4014 = 1;
        return;
    }
    data_021c4010 = 1;
}
