/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201a7fc();                     /* extern */
M2C_UNK func_02025bf4();                            /* extern */
extern M2C_UNK data_021023d4;

void func_0201a7b8(M2C_UNK arg0) {
    if (M2C_FIELD(&data_021023d4, s32 *, 0xC) == 0) {
        func_02025bf4();
        if (M2C_FIELD(&data_021023d4, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_021023d4, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_021023d4, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0201a7fc(arg0);
}
