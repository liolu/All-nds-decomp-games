/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
extern M2C_UNK data_020a08a8;

void *func_02009f08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a08a8;
    func_02001b70(M2C_FIELD(arg0, s32 *, 8));
    func_02001b70(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x1C));
    return arg0;
}
