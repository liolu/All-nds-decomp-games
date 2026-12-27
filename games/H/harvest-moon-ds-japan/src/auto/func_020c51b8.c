/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c4008;
extern s8 data_021c400c;

void func_020c51b8(s32 arg0) {
    if (arg0 != 0) {
        data_021c400c = 1;
        return;
    }
    data_021c4008 = 1;
}
