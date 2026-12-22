/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f444();                       /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK func_02023c84;

s32 func_02023c54(void) {
    func_02023234(3);
    if (func_0200f444(&func_02023c84) == 2) {
        return 1;
    }
    func_02023244();
    return 0;
}
