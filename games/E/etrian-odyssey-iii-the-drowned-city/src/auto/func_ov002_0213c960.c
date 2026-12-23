/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0208c1ac();                         /* extern */
s32 func_ov002_0213c920();                          /* extern */

s32 func_ov002_0213c960(void *arg0) {
    if (func_ov002_0213c920() != 1) {
        return 0;
    }
    func_0208c1ac(M2C_FIELD(arg0, s32 *, 0x50));
    return 0x15;
}
