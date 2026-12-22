/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bd30();                                /* extern */
M2C_UNK func_0204c48c();                     /* extern */
M2C_UNK func_0204c54c();                /* extern */
M2C_UNK func_0204c77c();                         /* extern */
M2C_UNK func_0204c7bc();          /* extern */
extern M2C_UNK data_021365e1;

void func_020c51f4(s32 arg0, s32 arg1) {
    func_0204c7bc(1, &data_021365e1);
    func_0204c77c(arg1);
    if (arg1 == 0x41) {
        func_0204c54c(0x2E, func_0201bd30());
        func_0204c48c(2);
        return;
    }
    func_0204c48c(1);
}
