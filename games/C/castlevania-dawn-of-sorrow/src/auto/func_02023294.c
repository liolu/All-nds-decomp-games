/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02023cbc(); /* extern */
M2C_UNK func_02024724(); /* extern */

void func_02023294(u8 arg0, u8 arg1, M2C_UNK arg2, s32 arg3) {
    func_02024724(arg0, arg1, arg2, 1, arg3);
    func_02023cbc(arg0, arg1, 0, 1, arg3);
    func_02023cbc(arg0, arg1, 1, 1, arg3);
    func_02023cbc((u8) (arg0 + 1), arg1, 0, 1, arg3);
    func_02023cbc(arg0, (u8) (arg1 + 1), 1, 1, arg3);
}
