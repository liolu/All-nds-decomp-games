/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201e5f4();                             /* extern */
M2C_UNK func_02064c18();                    /* extern */
extern s32 data_020bc284;

void func_0201e6d0(void *arg0, s32 arg1) {
    if (func_0201e5f4(arg1) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (data_020bc284 + 0x5A);
        func_02064c18(M2C_FIELD(arg0, s32 *, 0x10), arg1);
    }
}
