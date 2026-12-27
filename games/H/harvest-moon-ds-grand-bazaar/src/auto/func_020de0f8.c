#include "m2c.h"

s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020d6ca4();            /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020e0688();                     /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern M2C_UNK func_020de1bc;
extern M2C_UNK func_020e1ca0;

void func_020de0f8(void) {
    s32 sp0;

    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    func_020ebf5c(0);
    func_020d2bf8();
    func_020ec354(1, 1);
    func_020ec354(0, 0x15);
    func_020d6cb8(0, &sp0);
    if (sp0 != 0) {
        func_020d6c68(2, 1);
        func_020d6c58(&func_020e1ca0);
        return;
    }
    func_020d6c68(2, 0);
    func_020d6ca4(0, 0);
    func_020e0688(0);
    func_020d6c58(&func_020de1bc);
}
