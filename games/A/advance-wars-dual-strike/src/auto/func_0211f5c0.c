/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111960();                /* extern */
M2C_UNK func_02111990();                            /* extern */
M2C_UNK func_0211ffcc();       /* extern */

void func_0211f5c0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02111960(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02111990();
    func_0211ffcc(arg2, arg0, arg1);
}
