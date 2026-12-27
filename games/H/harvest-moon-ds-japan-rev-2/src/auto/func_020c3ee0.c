/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021c2400;
extern s8 data_021c2414;

void func_020c3ee0(s32 arg0) {
    if (arg0 != 0) {
        data_021c2414 = 1;
        return;
    }
    data_021c2400 = 1;
}
