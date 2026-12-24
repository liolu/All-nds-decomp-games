/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */

void func_ov108_02228704(void *arg0) {
    func_02001c54(arg0 + 0x170);
    M2C_FIELD(arg0, s32 *, 0x180) = 3;
}
