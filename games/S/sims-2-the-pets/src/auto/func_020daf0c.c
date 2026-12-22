/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020dafc4();                        /* extern */

s32 func_020daf0c(M2C_UNK arg0) {
    if (func_020dafc4() == NULL) {
        return 0;
    }
    return *func_020dafc4(arg0);
}
