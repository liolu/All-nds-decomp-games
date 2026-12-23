/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
s32 func_02037df0();                                /* extern */
extern M2C_UNK data_020e6298;
extern M2C_UNK data_02111620;

void func_02037d98(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_02037060(9);
        return;
    }
    if (func_02037df0() != 0) {
        return;
    }
    if (M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
        M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_020e6298);
    }
    func_02037060(9);
}
