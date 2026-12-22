#include "m2c.h"

M2C_UNK func_01ff9a18();           /* extern */

void func_0208fc10(M2C_UNK arg0, void *arg1) {
    func_01ff9a18(arg0, (s16) (M2C_FIELD(arg1, s16 *, 0x1C) + (M2C_FIELD(arg1, s16 *, 0x18) * 8)),
                  (s16) (M2C_FIELD(arg1, s16 *, 0x1E) + (M2C_FIELD(arg1, s16 *, 0x1A) * 8)));
}
