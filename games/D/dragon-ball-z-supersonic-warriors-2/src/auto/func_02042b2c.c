/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0204289c();                            /* extern */
M2C_UNK func_02042994();                            /* extern */
extern u8 data_020d615c;

void func_02042b2c(void) {
    if (data_020d615c != 0xFF) {
        return;
    }
    func_0204289c();
    func_02042994();
}
