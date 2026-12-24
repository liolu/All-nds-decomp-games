/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN13FieldImageMap7cleanupEv(M2C_UNK *);    /* extern */
M2C_UNK func_02001e98(s32);                         /* extern */
M2C_UNK func_02004528();                            /* extern */
s32 func_0203f370();                                /* extern */
M2C_UNK func_02061f58(s32);                         /* extern */
extern M2C_UNK data_020c7c8c;
extern M2C_UNK data_020c7cc8;
extern M2C_UNK func_020404ac;

void func_02040460(void) {
    func_02061f58(*((M2C_UNK *) ((s8 *) &data_020c7c8c + (func_0203f370() * 4))));
    func_02001e98(*((M2C_UNK *) ((s8 *) &data_020c7cc8 + (func_0203f370() * 4))));
    func_02004528();
    _ZN13FieldImageMap7cleanupEv(&func_020404ac);
}
