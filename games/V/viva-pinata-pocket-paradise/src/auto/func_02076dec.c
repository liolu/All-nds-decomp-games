/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff934();                            /* extern */
M2C_UNK func_020887fc();                            /* extern */
M2C_UNK func_02088940();                            /* extern */
M2C_UNK func_0208897c();               /* extern */
M2C_UNK func_02088f14();                         /* extern */

void func_02076dec(void) {
    func_01fff934();
    func_020887fc();
    func_02088940();
    *(s32 *) 0x04001000 |= 0x10000;
    func_02088f14(0xF);
    func_0208897c(2, 0, 0);
    *(s16 *) 0x04000050 = 0;
    *(s16 *) 0x04001050 = 0;
    *(s32 *) 0x04000000 &= 0xFFFF1FFF;
    *(M2C_UNK *) 0x04001000 = (s32) (0xFFFF1FFF & *(M2C_UNK *) 0x04001000);
}
