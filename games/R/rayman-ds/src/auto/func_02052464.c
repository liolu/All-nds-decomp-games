/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02052494();                         /* extern */
void *func_0207b1d8();     /* extern */
M2C_UNK func_0207bc2c();                      /* extern */

void func_02052464(void) {
    void *temp_r0;

    temp_r0 = func_0207b1d8(0, 0x8000, 0x24);
    func_02052494(M2C_FIELD(temp_r0, u16 *, 0xA));
    func_0207bc2c(temp_r0);
}
