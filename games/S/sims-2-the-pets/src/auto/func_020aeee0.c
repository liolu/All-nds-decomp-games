/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab6d8();                         /* extern */

void *func_020aeee0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_020ab6d8(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return arg0;
}
