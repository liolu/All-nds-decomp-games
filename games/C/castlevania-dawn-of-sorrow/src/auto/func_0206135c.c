/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020635e0();                            /* extern */
s32 func_020637c4();                /* extern */
M2C_UNK func_020637ec();          /* extern */
extern u16 data_0219abf0;
extern M2C_UNK func_02061318;

void func_0206135c(void) {
    if (data_0219abf0 != 0) {
        return;
    }
    data_0219abf0 = 1;
    func_020635e0();
    do {

    } while (func_020637c4(0xC, 1) == 0);
    func_020637ec(0xC, &func_02061318);
}
