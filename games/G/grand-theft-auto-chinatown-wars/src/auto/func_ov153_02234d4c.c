/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200873c();          /* extern */
s32 func_020087b8(); /* extern */
M2C_UNK func_02008ce8();              /* extern */
M2C_UNK func_02008d54();              /* extern */
M2C_UNK func_ov153_02234da0();                /* extern */
M2C_UNK func_ov153_02235088();                /* extern */
extern M2C_UNK data_02178a30;

void func_ov153_02234d4c(void *arg0, s32 arg1, u8 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, u8 *, 8)  = arg2;
    if (arg1 == 0) {
        func_02008d54(&data_02178a30, 1);
    } else {
        func_02008ce8(&data_02178a30, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) =
        func_020087b8(&data_02178a30, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8), 0, 0x20, 0x20);
    func_ov153_02234da0(arg0);
    func_ov153_02235088(arg0);
    func_0200873c(&data_02178a30, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8));
}
