#include "m2c.h"

s32 func_02017198();                                /* extern */
s32 func_02017740();                         /* extern */
s32 func_02017824();                         /* extern */
M2C_UNK func_020178cc();                /* extern */
M2C_UNK func_020178e0();                /* extern */
M2C_UNK func_02017950();                         /* extern */
M2C_UNK func_02017958();                         /* extern */
extern M2C_UNK data_020d029c;

void func_020176ac(void) {
    func_020178cc(2, func_02017740(2));
    func_020178e0(2, func_02017824(2));
    if ((M2C_FIELD(&data_020d029c, s32 *, 4) != 0) && ((func_02017198() & 3) != 1)) {
        return;
    }
    func_02017950(0x0200002B);
    func_02017958(0x023E0021);
}
