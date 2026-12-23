/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201052c();              /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02112460;

s32 func_020381e0(void) {
    if (M2C_FIELD(&data_02111620, s32 *, 0x20) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_02111620, s32 *, 0x20) != 4) {
        return 0;
    }
    func_02037060(6);
    if (func_0201052c(&data_02112460, 0xD) == 0) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
