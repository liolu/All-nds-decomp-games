/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f5c8(M2C_UNK);                     /* extern */
s32 func_0200f6a4(M2C_UNK);                         /* extern */
s32 func_0200f6d4(M2C_UNK);                         /* extern */
M2C_UNK func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02073260();                            /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d3f08;

void func_0207326c(void) {
    func_02073260();
    func_0200f80c(&data_020d3f08, 0xC0000, 0);
    func_0200f5c8(1);
    if (func_0200f6d4(0) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(1) != 0) {
        return;
    }
    func_020aaea0();
}
