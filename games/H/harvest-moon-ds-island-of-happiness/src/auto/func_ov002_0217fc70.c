#include "m2c.h"

M2C_UNK func_ov002_021825e4();                      /* extern */
M2C_UNK func_ov002_02182f5c(); /* extern */
extern M2C_UNK data_ov002_0219ee18;
extern M2C_UNK data_ov002_021a3584;

void *func_ov002_0217fc70(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_ov002_021825e4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3584;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    if (arg3 != 0) {
        func_ov002_02182f5c(arg0, arg0, &data_ov002_0219ee18);
    }
    return arg0;
}
