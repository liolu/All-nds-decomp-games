/* compiler: 1.2/base */
#include "m2c.h"

extern u16 data_022c0818;

void func_02143420(s32 arg0) {
    data_022c0818 |= 1 << arg0;
}
