/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021530();                         /* extern */
M2C_UNK func_0202bd6c();  /* extern */
M2C_UNK func_0202c0dc();                      /* extern */
extern M2C_UNK func_0214b044;

void func_020114e4(void *arg0) {
    func_02021530(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202bd6c(arg0 + 0x1FE4, &func_0214b044, 0);
    func_0202c0dc(arg0 + 0x25F4);
}
