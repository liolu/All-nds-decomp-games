/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200fc1c();                       /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
s32 func_02038354();                                /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02112c80;

void func_02038bbc(void) {
    if ((M2C_FIELD(&data_02111620, s32 *, 0x20) == 5) && (func_0200fc1c(&data_02112c80) != 0)) {
        _Z16unkfunc_02121100i();
    }
    if (func_02038354() != 0) {
        return;
    }
    func_02037060(0xA);
}
