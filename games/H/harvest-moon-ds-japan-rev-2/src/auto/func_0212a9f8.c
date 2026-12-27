/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_022bd79c;

void func_0212a9f8(void) {
    if (data_022bd79c & 1) {
        data_022bd79c |= 2;
        data_022bd79c &= ~4;
    }
}
