/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_022bf39c;

void func_0212c6dc(void) {
    if (data_022bf39c & 1) {
        data_022bf39c |= 2;
        data_022bf39c &= ~4;
    }
}
