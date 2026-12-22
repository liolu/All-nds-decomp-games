/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020db710();      /* extern */

s32 func_020db854(M2C_UNK arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_020db710(arg0, arg1, 2);
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return 0;
}
