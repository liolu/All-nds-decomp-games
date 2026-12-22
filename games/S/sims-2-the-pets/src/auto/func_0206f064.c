/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206f064(s32 *arg0, s32 *arg1) {
    if ((*arg0 & ~0x7FF) == (*arg1 & ~0x7FF)) {
        return 1;
    }
    return 0;
}
