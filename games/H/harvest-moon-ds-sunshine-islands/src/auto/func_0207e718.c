#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02037518();                                /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02059660();             /* extern */
M2C_UNK func_0207c7cc();                 /* extern */
s32 func_0207cd44();                                /* extern */
extern u16 data_020ec7fe;

void *func_0207e718(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        return arg1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (func_02037518() == 0) && (data_020ec7fe & 1)) {
        func_02059660(arg0, 1);
    }
    if (func_02059658(arg0) == 0) {
        return arg1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return arg0;
    }
    func_02035e8c(0x6D, 2);
    func_0207c7cc(func_0207cd44(), arg0);
    return arg1;
}
