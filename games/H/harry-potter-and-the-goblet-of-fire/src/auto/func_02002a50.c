/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern u16 data_020e9010;

void func_02002a50(s32 arg0) {
    data_020e9010 |= 1 << arg0;
}
