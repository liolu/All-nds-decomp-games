/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200f058(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200c454(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_0200c4bc(s32, M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020dfc10;

void func_ov123_020c6b14(void) {
    func_0200f058(data_ov123_020dfc10, 0x800);
    func_0200c4bc(data_ov123_020dfc10, 0, 0x400);
    func_0200c454(data_ov123_020dfc10 + 0x400, 0, 0x400);
}
