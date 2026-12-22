/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f80c();              /* extern */
extern M2C_UNK data_020d2b38;

void *func_020558bc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2b38;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) M2C_FIELD(arg1, u8 *, 4);
    func_0202f80c(arg0 + 8, arg1 + 8);
    func_0202f80c(arg0 + 0x14, arg1 + 0x14);
    return arg0;
}
