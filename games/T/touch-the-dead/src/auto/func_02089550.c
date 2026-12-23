/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02089118();                                /* extern */
s32 func_020895b4();                             /* extern */
s32 func_02089650();                             /* extern */
M2C_UNK func_020896c0();                    /* extern */
M2C_UNK func_020896cc();                    /* extern */
M2C_UNK func_02089aa8();                         /* extern */
M2C_UNK func_02089ab0();                         /* extern */
extern M2C_UNK data_020d2134;

void func_02089550(void) {
    func_020896c0(2, func_020895b4(2));
    func_020896cc(2, func_02089650(2));
    if ((M2C_FIELD(&data_020d2134, s32 *, 4) == 0) || ((func_02089118() & 3) == 1)) {
        func_02089aa8(0x0200002B);
        func_02089ab0(0x023E0021);
    }
}
