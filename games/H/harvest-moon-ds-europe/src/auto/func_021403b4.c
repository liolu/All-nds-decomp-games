#include "m2c.h"

M2C_UNK func_02138178();                            /* extern */
M2C_UNK func_02139848(s32);                         /* extern */

void func_021403b4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02138178(arg0);
    }
    func_02139848(M2C_FIELD(arg1, s32 *, 4));
}
