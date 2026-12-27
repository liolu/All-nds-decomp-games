/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c3ff8;
extern s8 data_021c4004;

void func_020c5190(s32 arg0) {
    if (arg0 != 0) {
        data_021c3ff8 = 1;
        return;
    }
    data_021c4004 = 1;
}
