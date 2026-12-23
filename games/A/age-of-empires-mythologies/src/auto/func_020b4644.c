/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02059eb0();                 /* extern */
extern s32 data_0215ac20;

void func_020b4644(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 8) == M2C_FIELD(arg0, s32 *, 0x14)) && (M2C_FIELD(arg0, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, u8 *, 4) = 1U;
        func_02059eb0(data_0215ac20, arg0 + 0xC);
    }
}
