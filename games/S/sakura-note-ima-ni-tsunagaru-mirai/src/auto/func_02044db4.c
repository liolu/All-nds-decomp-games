/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020597c4();

s32 func_02044db4(s32 arg0, s32 arg1) {
    u32 r;

    if (arg1 != 0) {
        r = (u32) func_020597c4(arg1);
        if (r <= 6) {
            switch (r) {
            case 2:
            case 3:
            case 4:
            case 6:
                return 1;
            }
        }
    }
    return 0;
}
