/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201066c();                             /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK data_021dc1c0;

void func_020c67fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c520c(0xA);
        return;
    }
    if (func_0201066c(M2C_FIELD(&data_021dc1c0, s32 *, 0x38)) != 0) {
        func_020c5284();
        func_020c520c(0xA);
        return;
    }
    func_020c520c(1);
}
