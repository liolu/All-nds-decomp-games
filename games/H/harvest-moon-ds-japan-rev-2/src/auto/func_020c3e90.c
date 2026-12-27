/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c240c;
extern s8 data_021c2410;

void func_020c3e90(s32 arg0) {
    if (arg0 != 0) {
        data_021c240c = 1;
        return;
    }
    data_021c2410 = 1;
}
