/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02029ca0();                            /* extern */
M2C_UNK func_0202e7e0();                            /* extern */
M2C_UNK func_0202e83c();                            /* extern */
s32 func_0202f6a8();                                /* extern */
extern void *data_0208ac20;

void func_0202a024(void) {
    if (M2C_FIELD(data_0208ac20, u8 *, 0x36D78) == 0) {
        func_0202e83c();
    }
    if (M2C_FIELD(data_0208ac20, s32 *, 0x36D6C) != 0) {
        return;
    }
    if (func_0202f6a8() == 0) {
        return;
    }
    if (M2C_FIELD(data_0208ac20, u8 *, 0x36D78) == 0xFF) {
        func_02029ca0();
        return;
    }
    func_0202e7e0();
    func_0202e83c();
}
