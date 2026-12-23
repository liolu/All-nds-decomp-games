/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020212e4();                             /* extern */
s32 func_0208f488();                     /* extern */
M2C_UNK func_0208f7cc();                      /* extern */
M2C_UNK func_0208f8c0();                      /* extern */
M2C_UNK func_0208faf8();                      /* extern */

void func_0208fb18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE4) = func_0208f488(arg0, func_020212e4(4));
    func_0208f8c0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xE8) != M2C_FIELD(arg0, s32 *, 0xE4)) {
        func_0208faf8(arg0);
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xE4);
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 0x1E;
    func_0208f7cc(arg0);
}
