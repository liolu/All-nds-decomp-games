/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010bcc(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 8) & 1;
}
