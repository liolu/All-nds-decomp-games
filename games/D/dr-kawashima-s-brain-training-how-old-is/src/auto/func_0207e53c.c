/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011064();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
extern M2C_UNK func_0207e4fc;

s32 func_0207e53c(void) {
    if (func_02011064(&func_0207e4fc) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
