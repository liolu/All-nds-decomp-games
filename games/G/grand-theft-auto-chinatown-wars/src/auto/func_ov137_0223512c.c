/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_ov137_022352ac();                /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021e1a3c;

void func_ov137_0223512c(void *arg0) {
    func_02054648();
    func_ov137_022352ac(arg0);
    if ((M2C_FIELD(arg0, u8 *, 0xA0) != 0) && (M2C_FIELD(&data_02178100, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xA0) = 0U;
        func_020515b8(&data_021e1a3c, 8, 0, 0, 0, 0);
    }
}
