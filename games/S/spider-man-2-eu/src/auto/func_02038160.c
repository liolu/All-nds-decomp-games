/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204d78c();           /* extern */
extern M2C_UNK data_020814ec;
extern M2C_UNK data_02126e90;

void *func_02038160(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0204d78c(arg0, &data_020814ec);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126e90;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x28)   = arg3;
    return arg0;
}
