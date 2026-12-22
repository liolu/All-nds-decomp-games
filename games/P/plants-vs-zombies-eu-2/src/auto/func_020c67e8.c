/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201066c();                             /* extern */
M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
extern M2C_UNK data_021dc1a0;

void func_020c67e8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        func_020c51f8(0xA);
        return;
    }
    if (func_0201066c(M2C_FIELD(&data_021dc1a0, s32 *, 0x38)) != 0) {
        func_020c5270();
        func_020c51f8(0xA);
        return;
    }
    func_020c51f8(1);
}
