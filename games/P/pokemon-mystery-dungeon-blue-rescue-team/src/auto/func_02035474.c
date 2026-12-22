/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02006d70();                            /* extern */
M2C_UNK func_02007038();                            /* extern */
extern void *data_020e0534;

void func_02035474(void) {
    if (M2C_FIELD(data_020e0534, u8 *, 4) != 0) {
        func_02007038();
        return;
    }
    func_02006d70();
}
