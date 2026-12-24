#include "m2c.h"

s32 func_02016dcc();                                /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
void *func_020661cc();                              /* extern */
M2C_UNK func_02066518(M2C_UNK);                     /* extern */
M2C_UNK func_02066b68();                            /* extern */

s32 func_020688a8(void) {
    if (func_02016dcc() != 0) {
        return 0;
    }
    if (M2C_FIELD(func_020661cc(), s32 *, 4) == 0) {
        func_02066b68();
        return 0;
    }
    func_02066518(0);
    func_0205a664(0);
    return 1;
}
