/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_02007d20();                         /* extern */
extern M2C_UNK data_020a244c;

void *func_02047428(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a244c;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_02007d20(M2C_FIELD(arg0, s32 *, 0x2C));
    return arg0;
}
