/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1414(s32 arg0, s32 arg1) {
    if (*(s32 *) ((s8 *) arg0 + (arg1 * 4)) != 0) {
        return 1;
    }
    return 0;
}
