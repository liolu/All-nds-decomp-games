/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02095a60();                            /* extern */
s32 func_02096a48();                         /* extern */
M2C_UNK func_02097554();                            /* extern */

s32 func_020941bc(void) {
    func_02097554();
    if (func_02096a48(1) == -1) {
        return 0;
    }
    func_02095a60();
    return 1;
}
