/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f2c4();                      /* extern */
M2C_UNK func_02020f4c();                      /* extern */
M2C_UNK func_02029bb0();                      /* extern */
M2C_UNK func_02029ff8();                         /* extern */
extern M2C_UNK data_020565d4;

void *func_02020e44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020565d4;
    func_02029ff8(M2C_FIELD(arg0, s32 *, 0xF40));
    func_02020f4c(arg0);
    func_0201f2c4(arg0);
    func_02029bb0(arg0);
    return arg0;
}
