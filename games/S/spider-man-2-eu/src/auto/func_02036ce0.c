/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200cc20();                     /* extern */

void func_02036ce0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
    func_0200cc20(M2C_FIELD(arg0, s32 *, 0x10C), M2C_FIELD(arg0, u8 *, 0x124));
}
