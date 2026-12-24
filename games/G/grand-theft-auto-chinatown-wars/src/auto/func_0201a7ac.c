/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b1d0();            /* extern */
M2C_UNK func_0201bb90();                            /* extern */
M2C_UNK func_0201bbc0();                            /* extern */
M2C_UNK func_0201c2c0();                      /* extern */
M2C_UNK func_0201d558();                            /* extern */
M2C_UNK func_0201d668();                            /* extern */
M2C_UNK func_0205f5d8();                   /* extern */
M2C_UNK func_021006ac();                            /* extern */
M2C_UNK func_0210082c();                      /* extern */
M2C_UNK func_0210083c();                         /* extern */
M2C_UNK func_02100870();                            /* extern */
M2C_UNK func_02136e14();            /* extern */
extern M2C_UNK data_021e104c;

s32 func_0201a7ac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x11)   = 0;
    M2C_FIELD(arg0, s8 *, 0xEC0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xEBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    func_0201c2c0(arg0 + 0xE94);
    func_0201b1d0(arg0, 0, 0);
    func_02136e14(arg0 + 0x20, 0, 0x64);
    func_0201d558();
    func_0201d668();
    func_0201bb90();
    func_0201bbc0();
    func_021006ac();
    func_0210082c(arg0 + 0x20);
    func_0210083c(2);
    func_02100870();
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s8 *, 0x10)  = 1;
    func_0205f5d8(&data_021e104c);
    return 1;
}
