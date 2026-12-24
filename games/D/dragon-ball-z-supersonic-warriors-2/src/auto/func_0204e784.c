/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN13FieldImageMap7cleanupEv(M2C_UNK *);    /* extern */
s32 func_0204d014();                                /* extern */
M2C_UNK func_02061f58(s32);                         /* extern */
extern M2C_UNK data_020c7e24;
extern M2C_UNK func_0204e7b8;

void func_0204e784(void) {
    func_02061f58(*((M2C_UNK *) ((s8 *) &data_020c7e24 + (func_0204d014() * 4))));
    _ZN13FieldImageMap7cleanupEv(&func_0204e7b8);
}
