/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f580(M2C_UNK);                         /* extern */
s32 func_0200f6a4(M2C_UNK);                         /* extern */
s32 func_0200f6d4(M2C_UNK);                         /* extern */
s32 func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0203a874();                            /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d283c;

void func_0205a4a0(void) {
    if (func_0200f80c(&data_020d283c, 0x180000, 1) == 0) {
        func_020aaea0();
    }
    if (func_0200f580(3) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(1) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(2) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(0) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(2) == 0) {
        func_020aaea0();
    }
    func_0203a874();
}
