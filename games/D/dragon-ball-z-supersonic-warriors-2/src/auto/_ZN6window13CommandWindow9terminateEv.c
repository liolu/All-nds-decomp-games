/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02056ea8();                            /* extern */
M2C_UNK func_02057128();                            /* extern */
M2C_UNK func_02057660();                            /* extern */
extern u8 data_020d6200;

void _ZN6window13CommandWindow9terminateEv(void) {
    if (data_020d6200 != 0) {
        return;
    }
    func_02057660();
    func_02057128();
    func_02056ea8();
    data_020d6200 = 0xFF;
}
