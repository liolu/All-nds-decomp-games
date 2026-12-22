/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011c74();  /* extern */
s32 func_02011c84();                                /* extern */
s32 func_02011e2c();                /* extern */
M2C_UNK func_02054fcc();    /* extern */

s32 func_02052eec(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s8 *, 0)  = -1;
        M2C_FIELD(arg0, s32 *, 4) = func_02011e2c(0x2000, 0);
        M2C_FIELD(arg0, s8 *, 1)  = -1;
        func_02011c74(func_02011c84(), 1, arg1, M2C_FIELD(arg0, s32 *, 4));
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            return 0;
        }
        func_02054fcc(arg0, 0, 1);
        return 1;
    }
    return 0;
}
