/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 *func_0203d498();                            /* extern */
M2C_UNK func_0203d4cc();             /* extern */
s32 func_020b2990();                  /* extern */
extern M2C_UNK data_0214e2bc;

s32 func_020c4450(s32 arg0, s32 arg1) {
    s32 sp0;

    sp0 = func_020b2990(&data_0214e2bc, (s32) *func_0203d498(arg0 + 0xC0) >> 0xC) << 0xC;
    func_0203d4cc(arg0 + 0xC0, arg1, &sp0);
    return 1;
}
