/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b0e0(); /* extern */
extern M2C_UNK func_0201b068;

s32 func_0201b010(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0[3];

    (*(u8 **) sp0) = arg0;
    if ((arg0 == 0) || (*arg0 == 0)) {
        return -1;
    }
    M2C_FIELD(sp0, s32 *, 4) = 0;
    return func_0201b0e0(&func_0201b068, sp0, arg1, arg2);
}
