/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010b98();                     /* extern */
M2C_UNK func_02014db4();                     /* extern */
extern M2C_UNK data_0207d070;

void func_02010b70(void) {
    func_02014db4(1);
    M2C_FIELD(&data_0207d070, s32 *, 0xC) = 1;
    func_02010b98(1);
}
