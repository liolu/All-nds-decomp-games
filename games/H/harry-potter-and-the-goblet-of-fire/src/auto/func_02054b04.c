/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02035038();                            /* extern */

void *func_02054b04(void *arg0, void *arg1) {
    func_02035038();
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    return arg0;
}
