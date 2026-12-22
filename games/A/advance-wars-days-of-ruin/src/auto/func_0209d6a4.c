#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */

s32 func_0209d6a4(void *arg0) {
    func_0208fe30(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4));
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
