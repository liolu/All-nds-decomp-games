/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020248e4(u32 *arg0) {
    u32 temp_r2;

    temp_r2 = *arg0 + 1;
    if (temp_r2 >= 0x80BEFBC4U) {
        *arg0 = 0x80BEFBC4;
        return;
    }
    *arg0 = temp_r2;
}
