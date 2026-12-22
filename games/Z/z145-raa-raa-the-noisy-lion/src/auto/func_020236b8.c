/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201000c();              /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207df60;

s32 func_020236b8(void) {
    func_02023234(6);
    if (func_0201000c(&data_0207df60, 0xD) == 0) {
        return 1;
    }
    func_02023244();
    return 0;
}
