/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02071840();          /* extern */
s32 func_02088240();                        /* extern */
s32 func_020887c4();                        /* extern */
extern void *data_020c2e28;

void func_0202497c(void) {
    func_02071840(
        1, 0x19, func_020887c4(func_02088240(((s32) M2C_FIELD(data_020c2e28, s32 *, 0x9270) >> 0xC) - 0x80, 0x300), 0x100), 0);
}
