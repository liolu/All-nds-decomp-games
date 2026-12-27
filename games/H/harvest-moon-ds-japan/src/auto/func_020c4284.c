/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
s32 func_021491c0();                         /* extern */
M2C_UNK func_021491d4();                     /* extern */
M2C_UNK func_0214959c(); /* extern */
extern M2C_UNK data_021c3fcc;

void func_020c4284(void) {
    func_0214959c(0, 4, &data_021c3fcc, 5);
    func_021491d4(2);
    if (func_021491c0(2) == 0) {
        return;
    }
    func_02145544();
}
