/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205791c(void *arg0) {
    u8 temp_r1;
    temp_r1 = *((u8 *) (((s8 *) arg0) + 0x8C));
    if (temp_r1 == 0) {
        return 0;
    }
    return temp_r1 * ((*((s32 *) (((s8 *) (*(*((void ***) (((s8 *) arg0) + 0x88))))) + 0x7C))) + 0x18);
}
