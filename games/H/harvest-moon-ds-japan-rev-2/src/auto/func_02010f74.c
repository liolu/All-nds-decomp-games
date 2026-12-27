/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f5ac();                         /* extern */
M2C_UNK func_02029ba0();  /* extern */
M2C_UNK func_02029f10();                      /* extern */
extern M2C_UNK func_0214159c;

void func_02010f74(void *arg0) {
    func_0201f5ac(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_02029ba0(arg0 + 0x1FE4, &func_0214159c, 0);
    func_02029f10(arg0 + 0x25F4);
}
