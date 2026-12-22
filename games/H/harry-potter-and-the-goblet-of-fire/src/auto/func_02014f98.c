/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020ef1fc;

void func_02014f98(s32 arg0) {
    data_020ef1fc &= ~(1 << arg0);
}
