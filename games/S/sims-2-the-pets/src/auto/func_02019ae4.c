/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077be0();                             /* extern */

void func_02019ae4(void *arg0) {
    if (func_02077be0(M2C_FIELD(arg0, s32 *, 0x30)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
}
