/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_0207c7f4();                                /* extern */
extern M2C_UNK data_0217d8e0;
extern M2C_UNK data_0217d908;

void func_0207eadc(void) {
    func_020260c4(0, 0, &data_0217d908, 0xFE);
    if (func_0207c7f4() != 0) {
        return;
    }
    func_020260c4(0, 0, &data_0217d8e0, 0xFD);
}
