/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020118e8();                      /* extern */
M2C_UNK func_020119c4();                      /* extern */
M2C_UNK func_02011a18();              /* extern */
M2C_UNK func_0201463c();                            /* extern */
extern M2C_UNK data_020da778;

void *func_02011e48(void *arg0) {
    func_0201463c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da778;
    func_020119c4(arg0 + 0x1AC);
    func_020118e8(arg0 + 0x678);
    M2C_FIELD(arg0, s32 *, 0x698) = 0x1000;
    func_02011a18(arg0 + 0x1AC, arg0);
    return arg0;
}
