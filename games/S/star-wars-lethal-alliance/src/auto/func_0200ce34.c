#include "m2c.h"

s32 func_020035cc();                        /* extern */
M2C_UNK func_02067c14();           /* extern */
extern s32 data_020ec368;

void *func_0200ce34(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = func_020035cc(data_020ec368, arg1 * 4);
    func_02067c14(0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) * 4);
    return arg0;
}
