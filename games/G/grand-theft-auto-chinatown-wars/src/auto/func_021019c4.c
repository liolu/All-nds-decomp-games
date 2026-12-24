/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210182c();                         /* extern */
M2C_UNK func_02102d8c();                            /* extern */
extern void *data_021f20bc;

void func_021019c4(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_021f20bc, s32 *, 0x64) = arg1;
        func_0210182c(3);
        func_02102d8c();
    } else {
        func_0210182c(0);
    }
    temp_r3 = M2C_FIELD(data_021f20bc, M2C_UNK (**)(s32, s32, s32), 0x70);
    if (temp_r3 != NULL) {
        temp_r3(arg0, arg1, M2C_FIELD(data_021f20bc, s32 *, 0x74));
    }
}
