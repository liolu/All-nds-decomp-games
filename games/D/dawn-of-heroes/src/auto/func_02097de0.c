/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
extern M2C_UNK data_020a76ec;

void *func_02097de0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a76ec;
    func_02001b70(M2C_FIELD(arg0, s32 *, 4));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
