/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern s32 data_020d0874;

void func_020835f4(s32 arg0) {
    data_020d0874 &= ~(1 << arg0);
}
