/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202f280();  /* extern */
M2C_UNK func_02031488();                            /* extern */
s32 func_020314bc();                                /* extern */
extern void *data_020e077c;

void func_0206c120(void) {
    if (func_020314bc() != 0) {
        func_02031488();
        func_0202f280(0xCB9, 0, 0, 0x301);
        M2C_FIELD(data_020e077c, s32 *, 0x3C) = 0xE;
    }
}
