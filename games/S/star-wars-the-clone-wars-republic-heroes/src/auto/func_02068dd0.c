/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068dd0(s32 *arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        return 0;
    }
    return *arg0 + (arg1 * 4);
}
