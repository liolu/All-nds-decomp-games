/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073e2c();                      /* extern */
M2C_UNK func_02076530();                      /* extern */
M2C_UNK func_0207bf84();                   /* extern */
M2C_UNK func_0207bff8();                   /* extern */
extern M2C_UNK data_0226c9d4;

void func_0207660c(void *arg0) {
    func_0207bff8(&data_0226c9d4);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x108) << 0x1E) >> 0x1F) != 0) {
        func_02073e2c(arg0);
    }
    func_02076530(arg0);
    func_0207bf84(&data_0226c9d4);
}
