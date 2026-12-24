/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

extern s32 data_020f2b6c;

s32 func_0208e7a8(void) {
    if (data_020f2b6c != 1) {
        return data_020f2b6c;
    }
    data_020f2b6c = 0;
    return 1;
}
