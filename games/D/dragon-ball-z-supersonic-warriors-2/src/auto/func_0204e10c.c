/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f580(M2C_UNK);                         /* extern */
s32 func_0200f6a4(M2C_UNK);                         /* extern */
s32 func_0200f6d4(M2C_UNK);                         /* extern */
s32 func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d24fc;

void func_0204e10c(void) {
    if (func_0200f80c(&data_020d24fc, 0xC0000, 1) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(3) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(1) == 0) {
        func_020aaea0();
    }
    if (func_0200f580(0xA) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(0) != 0) {
        return;
    }
    func_020aaea0();
}
