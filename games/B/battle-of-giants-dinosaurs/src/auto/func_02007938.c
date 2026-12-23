/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007938(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        case 0:
            var_r1 = 0x19;
            break;
        case 1:
            var_r1 = 0x32;
            break;
        case 2:
            var_r1 = 0x64;
            break;
        case 3:
            var_r1 = 0xE1;
            break;
        case 4:
        case 5:
            var_r1 = 0xFA;
            break;
    }
    return var_r1;
}
