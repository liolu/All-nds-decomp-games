/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f73c();                         /* extern */
M2C_UNK func_02029d90();  /* extern */
M2C_UNK func_0202a108();                      /* extern */
extern M2C_UNK func_02143480;

void func_02010ff4(void *arg0) {
    func_0201f73c(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_02029d90(arg0 + 0x1FE4, &func_02143480, 0);
    func_0202a108(arg0 + 0x25F4);
}
