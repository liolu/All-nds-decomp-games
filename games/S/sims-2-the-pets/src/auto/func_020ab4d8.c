/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab41c();                            /* extern */

void func_020ab4d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    func_020ab41c();
}
