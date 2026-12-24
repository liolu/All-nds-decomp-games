#include "m2c.h"

M2C_UNK func_020a62e0(void *, s32, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020b7e68;

void func_0201351c(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    if ((arg3 == 0) && (M2C_FIELD(arg0, s32 *, 0x1D4) == arg1)) {
        return;
    }
    func_020a62e0(arg0, M2C_FIELD(arg0, s32 *, 0x1C8), ((s32 *) &data_020b7e68)[(arg1 + (M2C_FIELD(arg0, s32 *, 0x1B8) * 4))],
                  arg2, arg4);
    M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
}
