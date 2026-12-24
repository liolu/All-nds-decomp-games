/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a827c();        /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020bf858();    /* extern */
M2C_UNK func_ov010_02221214();                   /* extern */
M2C_UNK func_ov010_02221230();                   /* extern */
M2C_UNK func_ov010_02221258();                   /* extern */
M2C_UNK func_ov010_0222127c();                   /* extern */
M2C_UNK func_ov010_022212a0();                   /* extern */
M2C_UNK func_ov010_022212c0();              /* extern */
M2C_UNK func_ov010_02221308();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov010_022211a0(s32 arg0) {
    s32 sp0[3];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_02001ff8(sp0, arg0 + 0x174);
    func_020a827c(&data_021ec7a8, sp0);
    func_020bf858(&data_021ebfe9, 0, 0, 0);
    func_ov010_02221214(arg0);
    func_ov010_02221230(arg0);
    func_ov010_02221258(arg0);
    func_ov010_0222127c(arg0);
    func_ov010_022212a0(arg0 + 0xD8);
    func_ov010_022212c0(arg0 + 0x110, 0);
    func_ov010_02221308(arg0 + 0x14C);
}
