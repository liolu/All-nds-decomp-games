/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02054b9c();                            /* extern */
M2C_UNK func_02054c50();                            /* extern */
extern u8 data_020d61e4;

void func_02054f5c(void) {
    if (data_020d61e4 != 0xFF) {
        return;
    }
    func_02054c50();
    func_02054b9c();
}
