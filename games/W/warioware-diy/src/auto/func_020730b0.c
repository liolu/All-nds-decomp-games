#include "m2c.h"

M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02072db8();                      /* extern */

void func_020730b0(void *arg0) {
    func_02050014(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_02072db8(arg0 + 0x14);
    func_02072db8(arg0 + 8);
}
