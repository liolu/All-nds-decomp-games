/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ad20(); /* extern */
extern M2C_UNK data_02078114;
extern M2C_UNK data_02126bf8;

void *func_020355ec(void *arg0, M2C_UNK arg1) {
    func_0201ad20(arg0, &data_02078114, arg1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126bf8;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    return arg0;
}
