#include "m2c.h"

s32 func_0208dd08();                             /* extern */
M2C_UNK func_0208ddb8();  /* extern */

void func_0208e4e8(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0208ddb8(func_0208dd08((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x28) << 0x1F) >> 0x1F),
                  M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x14), arg2, arg3);
}
