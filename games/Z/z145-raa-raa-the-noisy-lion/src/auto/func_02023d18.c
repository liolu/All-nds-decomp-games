/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed00();                       /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK func_02023d48;

s32 func_02023d18(void) {
    func_02023234(3);
    if (func_0200ed00(&func_02023d48) == 2) {
        return 1;
    }
    func_02023244();
    return 0;
}
