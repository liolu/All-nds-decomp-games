/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f5c8(M2C_UNK);                     /* extern */
s32 func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK data_020d4b10;

s32 func_02086300(void) {
    if (func_0200f80c(&data_020d4b10, 0xC0000, 0) == 0) {
        return 0;
    }
    func_0200f5c8(1);
    return 1;
}
