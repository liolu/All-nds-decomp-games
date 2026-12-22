/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201000c();              /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207df60;

s32 func_02023ba4(void) {
    if (M2C_FIELD(&data_0207d9a0, s32 *, 0x20) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_0207d9a0, s32 *, 0x20) != 4) {
        return 0;
    }
    func_02023234(6);
    if (func_0201000c(&data_0207df60, 0xD) == 0) {
        return 1;
    }
    func_02023244();
    return 0;
}
