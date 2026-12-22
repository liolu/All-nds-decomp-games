/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020423d0(); /* extern */

void func_0204225c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7) {
    func_020423d0(arg0, arg1, arg2, arg3 + M2C_FIELD(arg7, s16 *, 0), arg4 + M2C_FIELD(arg7, s16 *, 2),
                  (s32) M2C_FIELD(arg7, u8 *, 4), (s32) M2C_FIELD(arg7, u8 *, 5), M2C_FIELD(arg7, u16 *, 6) + arg5,
                  M2C_FIELD(arg7, s32 *, 8), M2C_FIELD(arg7, s32 *, 0xC), arg6);
}
