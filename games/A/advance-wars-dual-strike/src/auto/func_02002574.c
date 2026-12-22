/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002edc();               /* extern */
M2C_UNK func_0200c0e8();                         /* extern */

void func_02002574(void *arg0) {
    func_02002edc(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    func_0200c0e8(M2C_FIELD(arg0, s32 *, 0x2C));
}
