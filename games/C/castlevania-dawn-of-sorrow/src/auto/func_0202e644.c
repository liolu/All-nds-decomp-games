/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f68();            /* extern */
M2C_UNK func_020426f8(); /* extern */
extern void *data_0208ac20;

void func_0202e644(void) {
    if ((s32) M2C_FIELD(data_0208ac20, s16 *, 0x36D4C) < 0) {
        return;
    }
    func_02008f68(1, 0);
    func_020426f8(0, 0x40, 0x60, 8, 0);
    M2C_FIELD(data_0208ac20, s16 *, 0x36D4C) = -1;
}
