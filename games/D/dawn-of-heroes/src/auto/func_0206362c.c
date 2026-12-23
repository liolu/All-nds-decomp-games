/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063458();                            /* extern */
extern void *data_020c4338;

void func_0206362c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_020c4338, s32 *, 0x28) != 4) {
        func_02063458();
    }
    M2C_FIELD(data_020c4338, M2C_UNK(**)(s32, s32, s32), 0x78)(arg0, arg1, M2C_FIELD(data_020c4338, s32 *, 0x7C));
}
