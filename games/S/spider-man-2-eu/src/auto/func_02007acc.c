/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203a9d0();                                /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087a98;
extern M2C_UNK data_02087aa8;

void func_02007acc(void) {
    if (func_0203a9d0() & 1) {
        func_0204c66c(func_0204cab8(), &data_02087a98, 0);
        return;
    }
    func_0204c66c(func_0204cab8(), &data_02087aa8, 0);
}
