/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020ee990();                            /* extern */

s32 func_02100bb0(void *arg0) {
    return *func_020ee990(M2C_FIELD(arg0, s32 *, 4));
}
