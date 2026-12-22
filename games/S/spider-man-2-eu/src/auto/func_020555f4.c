/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02055678();            /* extern */
M2C_UNK func_02055708();       /* extern */

void func_020555f4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02055708(arg0, 0x29, arg6 | (arg1 | (arg2 * 0x10) | (arg3 << 6)) | (arg4 << 0x18) | (arg5 << 0x10));
    func_02055678(arg0, 1);
}
