/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021127f8();                     /* extern */
M2C_UNK func_02112c14();  /* extern */

void func_020035dc(void *arg0) {
    func_021127f8(1);
    func_02112c14(1, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), 2);
    M2C_FIELD(arg0, M2C_UNK(**)(), 0x38)();
}
