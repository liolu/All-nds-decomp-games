/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f68();            /* extern */
M2C_UNK func_02009d8c(); /* extern */
M2C_UNK func_0200b13c();            /* extern */
extern void *data_0208ac20;

void func_02036278(void) {
    func_02008f68(1, 0);
    func_0200b13c(7, 0);
    func_02009d8c(9, 0xE, 7, 1, 0, 0, M2C_FIELD(data_0208ac20, s32 *, 0x36C6C), 0, 0);
    func_0200b13c(1, 0);
    func_02008f68(0, 0);
}
