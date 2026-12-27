#include "m2c.h"

M2C_UNK func_0202b054();                         /* extern */
M2C_UNK func_0202b064();                    /* extern */
s32 func_020871ec();                                /* extern */

void func_020871c8(void *arg0) {
    func_0202b064(M2C_FIELD(arg0, s32 *, 8), func_020871ec());
    func_0202b054(M2C_FIELD(arg0, s32 *, 8));
}
