#include "m2c.h"

M2C_UNK func_02141894(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02141a14(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02141c54(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */

void func_020926c0(s32 arg0) {
    func_021436e0(arg0 + 0x8B2, 0x600);
    func_02141894(arg0 + 0x8B2, 0, 0x600);
    func_021436e0(arg0 + 0xEB2, 0x600);
    func_02141a14(arg0 + 0xEB2, 0, 0x600);
    func_021436e0(arg0 + 0x14B4, 0x6000);
    func_02141c54(arg0 + 0x14B4, 0, 0x6000);
}
