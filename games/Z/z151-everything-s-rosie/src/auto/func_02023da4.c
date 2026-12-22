/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f6fc();                       /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
s32 func_02023a40();                                /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK data_0207b200;

void func_02023da4(void) {
    if ((M2C_FIELD(&data_0207a420, s32 *, 0x20) == 5) && (func_0200f6fc(&data_0207b200) != 0)) {
        func_02022f6c();
    }
    if (func_02023a40() != 0) {
        return;
    }
    func_02022f5c(0xA);
}
