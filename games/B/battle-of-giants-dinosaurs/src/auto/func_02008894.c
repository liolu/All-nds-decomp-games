/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02002424();                            /* extern */

s32 func_02008894(s32 arg0, s32 arg1) {
    if (arg1 == 2) {
        return 0;
    }
    return *func_02002424(arg0 + 0x1C);
}
