/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f014();   /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_021134a0;
extern M2C_UNK func_02038900;

s32 func_020388bc(void) {
    func_02037060(3);
    if (func_0200f014(&data_021134a0, &func_02038900, 2) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    func_02037060(0xA);
    return 0;
}
