/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
s32 func_0200f580(M2C_UNK);                         /* extern */
s32 func_0200f6a4(M2C_UNK);                         /* extern */
s32 func_0200f6d4(M2C_UNK);                         /* extern */
M2C_UNK func_0200f744();                            /* extern */
s32 func_0200f80c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d2914;
extern M2C_UNK func_02061e50;

void func_02061e98(void *arg0) {
    func_0200f4cc(0);
    func_0200f744();
    if (func_0200f80c(&data_020d2914, 0x180000, 1) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(3) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(1) == 0) {
        func_020aaea0();
    }
    if (func_0200f6a4(0x10C) == 0) {
        func_020aaea0();
    }
    if (func_0200f580(0xF) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(0) == 0) {
        func_020aaea0();
    }
    if (func_0200f6d4(0x44) == 0) {
        func_020aaea0();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02061e50;
}
