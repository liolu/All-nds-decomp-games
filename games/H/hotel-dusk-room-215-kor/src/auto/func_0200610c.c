#include "m2c.h"

M2C_UNK func_02005060();                   /* extern */
M2C_UNK func_020058e4();                   /* extern */
M2C_UNK func_020061ec();                      /* extern */
M2C_UNK func_02007a58();                      /* extern */
M2C_UNK func_02007b0c();                      /* extern */
M2C_UNK func_02007bbc();                      /* extern */
M2C_UNK func_02007c50();                      /* extern */
M2C_UNK func_020093b8();                   /* extern */
M2C_UNK func_02009624();                   /* extern */
M2C_UNK func_020099bc();                   /* extern */
M2C_UNK func_0209bb78();                   /* extern */
M2C_UNK func_020c1b94(); /* extern */
extern M2C_UNK data_020e8dc4;
extern M2C_UNK data_020e8de4;
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_0211835c;
extern M2C_UNK data_0211881c;
extern M2C_UNK func_020084e0;

void func_0200610c(void *arg0) {
    func_0209bb78(&data_020e8dc4);
    func_02007a58(arg0);
    func_020c1b94(&data_0211835c, &func_020084e0, 0, &data_0211881c, 0x400, 0xA);
    func_02007b0c(arg0);
    func_0209bb78(&data_020e8de4);
    func_020093b8(&data_020fdc80);
    func_02009624(&data_020fdc9a);
    func_02005060(&data_020fdcb8);
    func_02007c50(arg0);
    func_020058e4(&data_020fddd4);
    func_02007bbc(arg0);
    func_020099bc(&data_020fe0a0);
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    func_020061ec(arg0);
}
