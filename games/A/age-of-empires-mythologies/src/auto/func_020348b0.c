/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020348b0(u32 *arg0) {
    u32 temp_r1;

    temp_r1 = *arg0;
    switch (temp_r1) {                              /* irregular */
        case 0xE95632D7:
        case 0x7BA02BA6:
        case 0x7B7F4901:
            return 0;
        case 0xDCF4E2B2:
        case 0x1B83A42:
        case 0x13DA6:
            return 2;
        default:
            return 0xA;
    }
}
