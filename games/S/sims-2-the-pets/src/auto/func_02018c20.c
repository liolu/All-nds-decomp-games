/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018bbc();                                /* extern */

void func_02018c20(void *arg0) {
    if (func_02018bbc() != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
}
