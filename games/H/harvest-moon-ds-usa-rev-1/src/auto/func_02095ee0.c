#include "m2c.h"

M2C_UNK func_02141894(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02141a14(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */

void func_02095ee0(s32 arg0) {
    func_021436e0(arg0 + 0x28FA, 0x600);
    func_02141894(arg0 + 0x28FA, 0, 0x600);
    func_021436e0(arg0 + 0x2EFA, 0x600);
    func_02141a14(arg0 + 0x2EFA, 0, 0x600);
}
