/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f6fc();                       /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
s32 func_02023d18();                                /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207e780;

void func_0202407c(void) {
    if ((M2C_FIELD(&data_0207d9a0, s32 *, 0x20) == 5) && (func_0200f6fc(&data_0207e780) != 0)) {
        func_02023244();
    }
    if (func_02023d18() != 0) {
        return;
    }
    func_02023234(0xA);
}
