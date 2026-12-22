/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010b98();                     /* extern */
M2C_UNK func_02014da8();                     /* extern */
extern M2C_UNK data_02079af0;

void func_02010b70(void) {
    func_02014da8(1);
    M2C_FIELD(&data_02079af0, s32 *, 0xC) = 1;
    func_02010b98(1);
}
