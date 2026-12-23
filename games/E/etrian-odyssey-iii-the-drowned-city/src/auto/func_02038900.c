/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200eb6c();                             /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;

void func_02038900(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_02037060(0xA);
        return;
    }
    if (func_0200eb6c(M2C_FIELD(&data_02111620, s32 *, 0x14)) != 0) {
        _Z16unkfunc_02121100i();
        func_02037060(0xA);
        return;
    }
    func_02037060(1);
}
