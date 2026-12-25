/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 func_02048dd4(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = *(s32 *) arg0;
    switch (temp_r1) {
        case 0:
        case 1:
            return arg0[0xC];
        default:
            return 0;
    }
}
