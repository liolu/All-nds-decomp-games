/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov073_02231b80;

void *func_ov073_0222ed94(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov073_02231b80;
    func_020a297c(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return arg0;
}
