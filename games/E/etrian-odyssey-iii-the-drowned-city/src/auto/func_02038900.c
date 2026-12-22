/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200eb6c();                             /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */
extern M2C_UNK data_02111620;

void func_02038900(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020370e0();
        func_02037060(0xA);
        return;
    }
    if (func_0200eb6c(M2C_FIELD(&data_02111620, s32 *, 0x14)) != 0) {
        func_020370e0();
        func_02037060(0xA);
        return;
    }
    func_02037060(1);
}
