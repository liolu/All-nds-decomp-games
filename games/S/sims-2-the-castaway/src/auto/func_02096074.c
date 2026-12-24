#include "m2c.h"

void *func_02095fb4();                       /* extern */

s32 func_02096074(M2C_UNK arg0) {
    if (func_02095fb4() == NULL) {
        return 0;
    }
    return M2C_FIELD(func_02095fb4(arg0), s32 *, 4);
}
