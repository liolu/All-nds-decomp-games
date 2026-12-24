/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d6104;
extern void *data_020d6114;

void func_0203ce94(void) {
    if (data_020d6104 == 0xFF) {
        M2C_FIELD(data_020d6114, s8 *, 4) = 0;
    }
}
