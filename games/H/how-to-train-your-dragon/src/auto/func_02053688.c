/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053688(s32 *arg0, void **arg1) {
    *arg0 = (s32) M2C_FIELD(M2C_FIELD(*arg1, void **, 0x40), u16 *, 4);
}
