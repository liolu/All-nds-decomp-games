/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210182c();                            /* extern */
extern void *data_021f20bc;

void func_02101a00(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_021f20bc, s32 *, 0x28) != 4) {
        func_0210182c();
    }
    M2C_FIELD(data_021f20bc, M2C_UNK (**)(s32, s32, s32), 0x78)(arg0, arg1, M2C_FIELD(data_021f20bc, s32 *, 0x7C));
}
