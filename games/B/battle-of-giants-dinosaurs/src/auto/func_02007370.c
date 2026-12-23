/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020c17b4;

void func_02007370(s32 arg0) {
    if ((data_020c17b4 == 0) && (arg0 != 0)) {
        data_020c17b4 = arg0;
    }
}
