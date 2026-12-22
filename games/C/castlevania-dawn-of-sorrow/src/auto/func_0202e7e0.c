/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202eafc();                            /* extern */
M2C_UNK func_0202eb68(); /* extern */
extern void *data_0208ac20;

void func_0202e7e0(void) {
    if ((s32) M2C_FIELD(data_0208ac20, s16 *, 0x36D48) < 0) {
        return;
    }
    func_0202eb68(0, 0x58, 0xE0, 0x28, 0, 0);
    func_0202eafc();
}
