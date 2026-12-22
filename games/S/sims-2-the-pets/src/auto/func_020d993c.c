/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9978();                          /* extern */
s32 func_020d9e70();                 /* extern */

s32 func_020d993c(void *arg0) {
    if (func_020d9e70(arg0, 1) == 0) {
        return 0;
    }
    return (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x14)) - func_020d9978(arg0);
}
