/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02133d94;

s32 func_02071088(s32 arg0) {
    if (arg0 & data_02133d94) {
        return 0;
    }
    data_02133d94 |= arg0;
    return 1;
}
