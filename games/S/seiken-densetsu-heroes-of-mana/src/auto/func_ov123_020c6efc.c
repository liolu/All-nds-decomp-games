/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009de4(s32);                     /* extern */
M2C_UNK func_02010eb0(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK func_020098cc();                            /* extern */

void func_ov123_020c6efc(void) {
    func_02009de4(0x1F3);
    func_02010eb0(0, 0x06800000, 0x40000);
    func_02010eb0(0, 0x06880000, 0x24000);
    func_020098cc();
    func_02010eb0(0x200, 0x07000000, 0x400);
    func_02010eb0(0, 0x05000000, 0x400);
    func_02010eb0(0x200, 0x07000400, 0x400);
    func_02010eb0(0, 0x05000400, 0x400);
}
