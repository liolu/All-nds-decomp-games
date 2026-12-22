/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203f410();           /* extern */
s8 func_0203f794();                              /* extern */
M2C_UNK func_0206ee2c();                            /* extern */
extern M2C_UNK data_020ce3dc;

void func_02094ffc(void *arg0) {
    func_0206ee2c();
    M2C_FIELD(arg0, s8 *, 0x14C) = func_0203f794(arg0 + 0x11C);
    func_0203f410(arg0 + 0x11C, &data_020ce3dc);
}
