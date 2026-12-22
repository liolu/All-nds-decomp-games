/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f68();            /* extern */
M2C_UNK func_0202ed4c(); /* extern */
M2C_UNK func_0204278c(); /* extern */
extern void *data_0208ac20;

void func_0202e6b8(void) {
    if ((s32) M2C_FIELD(data_0208ac20, s16 *, 0x36D4C) < 0) {
        return;
    }
    func_02008f68(1, 0);
    func_0204278c(0, 0x40, 0x60, 8, 0, 0, (s32) M2C_FIELD(data_0208ac20, s16 *, 0x36D4C));
    func_0202ed4c(M2C_FIELD(data_0208ac20, u8 *, 0x36D4E), M2C_FIELD(data_0208ac20, u8 *, 0x36D4F), -1, 0xB, 0xD);
}
