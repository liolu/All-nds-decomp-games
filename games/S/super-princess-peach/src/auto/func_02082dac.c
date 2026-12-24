/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206fb14(void *);                      /* extern */

void func_02082dac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
        return;
    }
    *(u16 *) 0x05000006 += 1;
    func_0206fb14(arg0 + 0x2654);
}
