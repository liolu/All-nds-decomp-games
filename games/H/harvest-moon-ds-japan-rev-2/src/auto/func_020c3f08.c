/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c23f8;
extern s8 data_021c2404;

void func_020c3f08(s32 arg0) {
    if (arg0 != 0) {
        data_021c23f8 = 1;
        return;
    }
    data_021c2404 = 1;
}
