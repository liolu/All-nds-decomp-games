/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
s32 func_020371a0();                                /* extern */
s32 func_0203723c();                                /* extern */
extern M2C_UNK data_02111620;

void func_0203713c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_02037060(9);
        return;
    }
    if (M2C_FIELD(&data_02111620, s32 *, 0x48) != 0) {
        if (func_020371a0() != 0) {
            return;
        }
        func_02037060(9);
        return;
    }
    if (func_0203723c() != 0) {
        return;
    }
    func_02037060(9);
}
