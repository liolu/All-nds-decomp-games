#include "m2c.h"

M2C_UNK func_020943bc();                         /* extern */

s32 func_02093ce4(void *arg0) {
    func_020943bc(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC));
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
