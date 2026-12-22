/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203eecc();                      /* extern */
M2C_UNK func_0203f828();                      /* extern */

s32 func_0202b6fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xAC) != 0) {
        return 2;
    }
    func_0203eecc(arg0 + 0x30);
    func_0203f828(arg0 + 0x74);
    return 0;
}
