/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f034();              /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
M2C_UNK func_0202407c();                            /* extern */
extern M2C_UNK func_02023cf4;

s32 func_02023cb8(void) {
    func_02023234(3);
    if (func_0200f034(&func_02023cf4, 0) == 2) {
        return 1;
    }
    func_02023244();
    func_0202407c();
    return 0;
}
