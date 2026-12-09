/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

void func_ov123_020a2fe4(s32, s32);

s32 func_ov123_0209dc90(s32 arg0) {
    s32 err;

    if (arg0 == 0) {
        return 0;
    }
    switch (arg0) {
        case 1:
            return 1;
        case 2:
            return 2;
    }
    err = 6;
    if (err != 0) {
        func_ov123_020a2fe4(err, 0xFFFEB007);
    }
    return arg0;
}
