/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020045e4();                   /* extern */
M2C_UNK func_020f8918();      /* extern */
M2C_UNK func_020f8924();      /* extern */
M2C_UNK func_020f8930();      /* extern */
M2C_UNK func_020f893c();      /* extern */
M2C_UNK func_020f8948();         /* extern */
M2C_UNK func_020f8954();         /* extern */
M2C_UNK func_020f89ac();         /* extern */
M2C_UNK func_020f8a04();    /* extern */
M2C_UNK func_020f8a20();                 /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021ddf90;

void func_020f8870(void *arg0) {
    func_020f8948(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0xC), arg0 + 4);
    func_020f8954(arg0, arg0 + 6, M2C_FIELD(arg0, u16 *, 4));
    func_020f893c(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0x10), arg0 + 0x34);
    func_020f8a20(arg0, 0xF);
    func_020045e4(&data_021726e0);
    func_020045e4(&data_021726e0);
    func_020f8930(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0xE), arg0 + 0x88);
    func_020f89ac(arg0, arg0 + 0x8A, M2C_FIELD(arg0, u16 *, 0x88));
    func_020f8924(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0x12), arg0 + 0x94);
    func_020f8a04(arg0, arg0 + 0x96, 1, 2);
    func_020f8918(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0x22), arg0 + 0x9C);
    func_020f8a04(arg0, arg0 + 0x9E, 0, 3);
    if ((u32) M2C_FIELD(arg0, u32 *, 0) > 0xB200U) {
    loop_1:
        goto loop_1;
    }
}
