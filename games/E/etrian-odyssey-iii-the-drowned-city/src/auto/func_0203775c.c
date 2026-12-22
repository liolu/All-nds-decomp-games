/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f2b0();                       /* extern */
M2C_UNK func_020370e0();                            /* extern */
extern M2C_UNK func_02037784;

s32 func_0203775c(void) {
    if (func_0200f2b0(&func_02037784) == 2) {
        return 1;
    }
    func_020370e0();
    return 0;
}
