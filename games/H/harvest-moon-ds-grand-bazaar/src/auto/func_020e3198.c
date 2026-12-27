#include "m2c.h"

M2C_UNK func_020d22c4();                     /* extern */
M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2cd0();                     /* extern */
M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d321c();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020e3224();                            /* extern */
M2C_UNK func_020e32cc();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern s8 data_0227e2fc;
extern M2C_UNK func_020e336c;

void func_020e3198(void) {
    s32 sp0;

    data_0227e2fc = 0;
    func_020e3224();
    func_020d6cb8(0, &sp0);
    if (sp0 == 0) {
        func_020d2b24(0x31, -1, 0);
    }
    func_020d2cd0(2);
    if (sp0 == 0) {
        func_020d31ac();
    }
    func_020d2d58(0x2C);
    func_020d22c4(0);
    func_020e32cc();
    func_020d321c(0);
    func_020e6010(0xC);
    func_020d6c58(&func_020e336c);
}
