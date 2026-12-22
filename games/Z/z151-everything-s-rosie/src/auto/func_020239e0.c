/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f034();              /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
M2C_UNK func_02023da4();                            /* extern */
extern M2C_UNK func_02023a1c;

s32 func_020239e0(void) {
    func_02022f5c(3);
    if (func_0200f034(&func_02023a1c, 0) == 2) {
        return 1;
    }
    func_02022f6c();
    func_02023da4();
    return 0;
}
