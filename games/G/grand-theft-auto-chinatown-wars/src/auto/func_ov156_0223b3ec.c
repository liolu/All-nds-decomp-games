/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov156_0223b3ec(s32 arg0, void *arg1, u16 **arg2) {
    if (**arg2 == **M2C_FIELD(arg1, u16 ***, 0x84)) {
        return 1;
    }
    return 0;
}
