#include "m2c.h"

M2C_UNK func_01ffa918();                 /* extern */

s32 func_0209cd80(void *arg0) {
    func_01ffa918(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4));
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
