/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206f9fc();             /* extern */

void func_0207060c(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xC)   = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 1);
    M2C_FIELD(arg0, s16 *, 0x106) = 0;
    func_0206f9fc(arg0, 0xA);
}
