/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020a00b4();           /* extern */
s32 func_020aab48();                                /* extern */

void func_02056de0(void *arg0, u8 *arg1) {
    func_020a00b4(func_020aab48(), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38) + (*arg1 * 8), 1);
}
