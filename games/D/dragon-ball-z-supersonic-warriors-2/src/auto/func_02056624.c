/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008794();                            /* extern */
s32 func_0200f580(M2C_UNK);                         /* extern */
s32 func_0200f6a4(M2C_UNK);                         /* extern */
s32 func_0200f6d4(M2C_UNK);                         /* extern */
s32 func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d2740;

void func_02056624(void) {
    if (func_0200f80c(&data_020d2740, 0xC0000, 1) == 0) {
        func_02008794();
        func_020aaea0();
    }
    if (func_0200f6a4(3) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(1) == 0) {
        func_020aaea0();
    }
    if (func_0200f580(2) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(0) != 0) {
        return;
    }
    func_020aaea0();
}
