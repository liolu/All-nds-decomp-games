/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02011f14();                         /* extern */

void *func_02011954(void *arg0) {
    func_02001a20(arg0 + 8);
    func_02011f14(arg0 + 0x78);
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x18));
    func_02001a20(arg0 + 8);
    return arg0;
}
