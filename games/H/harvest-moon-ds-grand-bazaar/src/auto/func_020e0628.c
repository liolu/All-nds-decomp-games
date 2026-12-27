/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e47f8();                         /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e75f0();                            /* extern */
s32 func_020e7634();                                /* extern */
extern M2C_UNK data_0227e2cc;
extern M2C_UNK func_020e0668;

void func_020e0628(void) {
    if (func_020e7634() != 0) {
        return;
    }
    func_020e6010(6);
    func_020e75f0();
    func_020e47f8(M2C_FIELD(M2C_FIELD(&data_0227e2cc, void **, 8), s32 *, 0xC));
    func_020d6c58(&func_020e0668);
}
