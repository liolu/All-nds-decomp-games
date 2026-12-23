/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02061338();                                /* extern */
s32 func_02098978();                     /* extern */

void func_02098960(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (func_02098978(arg0, func_02061338()) << 8);
}
