/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201d3f4();                         /* extern */
M2C_UNK func_020259b8();                         /* extern */
M2C_UNK func_020259c8();                         /* extern */
M2C_UNK func_02025b08();                         /* extern */
M2C_UNK func_020261d4();                    /* extern */
M2C_UNK func_0206ae20();                            /* extern */
M2C_UNK func_02073cfc();                         /* extern */
extern s32 data_0207c72c;
extern s32 data_020818b8;

void func_02042ee8(s32 arg0) {
    func_02073cfc(data_020818b8);
    func_02025b08(data_0207c72c);
    func_020259b8(data_0207c72c);
    func_0201d3f4(arg0 + 0x10);
    func_0206ae20();
    func_020261d4(data_0207c72c, arg0 + 0x9C);
    func_0206ae20();
    func_020261d4(data_0207c72c, arg0 + 0xF0);
    func_0206ae20();
    func_020261d4(data_0207c72c, arg0 + 0x144);
    func_020259c8(data_0207c72c);
}
