/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2930();                          /* extern */
M2C_UNK func_020b3de0();         /* extern */
s32 func_020b3df8();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov035_02221770(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020b3df8(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x34));
    if ((temp_r4 > func_020a2930(arg0 + 0xBAC)) || (func_020b3df8(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x34)) <= 0)) {
        func_020b3de0(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x34), func_020a2930(arg0 + 0xBAC));
        return 1;
    }
    return 0;
}
