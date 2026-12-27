/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021428bc();                                /* extern */
M2C_UNK func_02142de4();                /* extern */
M2C_UNK func_02142df8();                /* extern */
s32 func_02142e0c();                         /* extern */
s32 func_02142ef4();                         /* extern */
M2C_UNK func_02143204();                         /* extern */
extern s32 data_022c0788;

void func_02143044(void) {
    func_02142df8(2, func_02142ef4(2));
    func_02142de4(2, func_02142e0c(2));
    if ((data_022c0788 != 0) && ((func_021428bc() & 3) != 1)) {
        return;
    }
    func_02143204(0x0200002B);
}
