/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020dadb8();                        /* extern */

s32 func_020dad90(M2C_UNK arg0) {
    if (func_020dadb8() == NULL) {
        return 0;
    }
    return *func_020dadb8(arg0);
}
