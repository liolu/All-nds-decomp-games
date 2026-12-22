#include "m2c.h"

M2C_UNK func_0208ffe4();       /* extern */

s32 func_0209d6cc(void *arg0) {
    func_0208ffe4(0, -1, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4));
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
