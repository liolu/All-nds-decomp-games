/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b3a7c();              /* extern */
s32 _s32_div_f();                        /* extern */
extern M2C_UNK data_021ebff0;

void func_ov012_02221e6c(void *arg0) {
    func_020b3a7c(&data_021ebff0, _s32_div_f(M2C_FIELD(arg0, s32 *, 0x58) + _s32_div_f(0x64 * M2C_FIELD(arg0, s32 *, 0x48),
                                                                                       M2C_FIELD(arg0, s32 *, 0x590)),
                                             M2C_FIELD(arg0, s32 *, 0x54) + 1));
}
