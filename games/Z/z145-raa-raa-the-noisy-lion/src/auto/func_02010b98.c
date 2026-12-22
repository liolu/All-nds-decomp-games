/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010bdc();                     /* extern */
M2C_UNK func_02020c6c();                            /* extern */
extern M2C_UNK data_0207d070;

void func_02010b98(M2C_UNK arg0) {
    if (M2C_FIELD(&data_0207d070, s32 *, 0xC) == 0) {
        func_02020c6c();
        if (M2C_FIELD(&data_0207d070, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0207d070, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0207d070, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02010bdc(arg0);
}
