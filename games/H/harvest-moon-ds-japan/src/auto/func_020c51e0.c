/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c3ffc;
extern s8 data_021c4000;

void func_020c51e0(s32 arg0) {
    if (arg0 != 0) {
        data_021c3ffc = 1;
        return;
    }
    data_021c4000 = 1;
}
