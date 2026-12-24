/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007a04();        /* extern */
s16 func_0200f4c4();                                /* extern */
extern u16 data_020e3938;
extern void *data_020e3960;
extern s32 data_020e3970;

void func_02088cd8(void) {
    func_02007a04(data_020e3970, data_020e3960, 0x40);
    M2C_FIELD(data_020e3960, s16 *, 0x18) = func_0200f4c4();
    data_020e3938 += 1;
    M2C_FIELD(data_020e3960, u16 *, 0xC) = (u16) data_020e3938;
}
