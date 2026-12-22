/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02083ca4();                            /* extern */
void *func_02083d34();                              /* extern */

s32 func_02083e40(void) {
    func_02083ca4();
    return M2C_FIELD(func_02083d34(), s32 *, 4);
}
