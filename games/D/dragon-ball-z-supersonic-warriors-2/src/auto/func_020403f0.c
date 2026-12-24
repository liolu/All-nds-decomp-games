/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN13FieldImageMap7cleanupEv(M2C_UNK *);    /* extern */
M2C_UNK func_02001e98(M2C_UNK);                     /* extern */
M2C_UNK func_020027e4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0200288c(M2C_UNK);                     /* extern */
M2C_UNK func_02004528();                            /* extern */
s32 func_0203f370();                                /* extern */
M2C_UNK func_02061f58(M2C_UNK);                     /* extern */
extern M2C_UNK data_020c7d04;
extern M2C_UNK func_020404ac;

void func_020403f0(void) {
    func_0200288c(0);
    func_020027e4(0, *((M2C_UNK *) ((s8 *) &data_020c7d04 + (func_0203f370() * 4))));
    func_020027e4(0, 0x26);
    func_020027e4(0, 0x26);
    func_02061f58(0xF);
    func_02001e98(0x8000);
    func_02004528();
    _ZN13FieldImageMap7cleanupEv(&func_020404ac);
}
