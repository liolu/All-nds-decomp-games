/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_022ea530;

void func_021338fc(void) {
    if (data_022ea530 & 1) {
        data_022ea530 |= 2;
        data_022ea530 &= ~4;
    }
}
