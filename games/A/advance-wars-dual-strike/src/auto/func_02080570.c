/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_0207c7f4();                                /* extern */
extern M2C_UNK data_0217db28;

void func_02080570(void) {
    if (func_0207c7f4() == 0) {
        return;
    }
    func_020260c4(0, 0, &data_0217db28, 0xFE);
}
