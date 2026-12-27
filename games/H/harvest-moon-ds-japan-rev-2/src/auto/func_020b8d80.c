/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c2318;
extern s32 data_021c231c;

void func_020b8d80(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_021c2318 = arg0;
        return;
    }
    data_021c231c = arg0;
}
