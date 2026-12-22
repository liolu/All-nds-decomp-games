/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020f1f00;

void func_0203094c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        data_020f1f00 = 0xA;
        return;
    }
    data_020f1f00 = 0;
}
