/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov105_0222b460();                /* extern */
extern M2C_UNK data_ov105_0222d0f0;

void *func_ov105_0222b428(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov105_0222d0f0;
    func_ov105_0222b460(arg0 + 0x24);
    func_020a14b8(arg0 + 0x830);
    func_020a14b8(arg0 + 0x838);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}
