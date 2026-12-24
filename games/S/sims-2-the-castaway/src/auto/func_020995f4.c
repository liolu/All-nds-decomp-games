#include "m2c.h"

M2C_UNK func_02099618(void *, s32, void *);         /* extern */

void func_020995f4(void *arg0, s32 *arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x28) & 1)) {
        return;
    }
    func_02099618(arg0, *arg1, ((s8 *) arg1 + 4));
}
