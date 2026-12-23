/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044c90(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if ((temp_r1 == 0xC5A30E7A) || (temp_r1 == 0xC5C3F11F) || (temp_r1 == 0xC6256B02)) {
        return 1;
    }
    return 0;
}
