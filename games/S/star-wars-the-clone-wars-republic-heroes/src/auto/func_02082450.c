/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02082450(u8 **arg0) {
    u8 *temp_r1;

    temp_r1 = *arg0;
    if ((temp_r1 != NULL) && (*temp_r1 == 0)) {
        *temp_r1 = 1;
    }
}
