/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
s32 func_02023304();                                /* extern */
s32 func_020233a0();                                /* extern */
extern M2C_UNK data_0207d9a0;

void func_020232a0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02023244();
        func_02023234(9);
        return;
    }
    if (M2C_FIELD(&data_0207d9a0, s32 *, 0x3C) != 0) {
        if (func_02023304() != 0) {
            return;
        }
        func_02023234(9);
        return;
    }
    if (func_020233a0() != 0) {
        return;
    }
    func_02023234(9);
}
