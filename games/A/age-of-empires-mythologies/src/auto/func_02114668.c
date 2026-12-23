/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021141b0();                                /* extern */
s32 func_021146cc();                             /* extern */
s32 func_02114768();                             /* extern */
M2C_UNK func_021147d8();                    /* extern */
M2C_UNK func_021147e4();                    /* extern */
M2C_UNK func_02114838();                         /* extern */
M2C_UNK func_02114840();                         /* extern */
extern M2C_UNK data_021676d8;

void func_02114668(void) {
    func_021147d8(2, func_021146cc(2));
    func_021147e4(2, func_02114768(2));
    if ((M2C_FIELD(&data_021676d8, s32 *, 4) == 0) || ((func_021141b0() & 3) == 1)) {
        func_02114838(0x0200002B);
        func_02114840(0x023E0021);
    }
}
