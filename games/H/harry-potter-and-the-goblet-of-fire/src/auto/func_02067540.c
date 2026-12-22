/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02019504();                            /* extern */
M2C_UNK func_02065050();                            /* extern */

void func_02067540(void *arg0) {
    func_02065050();
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_02019504();
    }
}
