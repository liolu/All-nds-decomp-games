/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f18;
extern s32 data_021c3f1c;

void func_020ba0d8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_021c3f18 = arg0;
        return;
    }
    data_021c3f1c = arg0;
}
