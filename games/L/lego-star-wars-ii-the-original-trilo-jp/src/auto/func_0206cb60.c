/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059db0();                         /* extern */
M2C_UNK func_0206198c();                      /* extern */
M2C_UNK func_0206cba4();                      /* extern */
extern M2C_UNK data_020fed5c;

void *func_0206cb60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fed5c;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02059db0(0x127D);
    }
    func_0206cba4(arg0);
    func_0206198c(arg0);
    return arg0;
}
