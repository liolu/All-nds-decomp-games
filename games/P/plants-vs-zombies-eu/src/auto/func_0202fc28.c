/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020278f8();           /* extern */
M2C_UNK func_0202edb4();                         /* extern */
extern M2C_UNK data_02105238;

void func_0202fc28(void *arg0) {
    func_0202edb4(M2C_FIELD(arg0, s32 *, 0x48));
    func_020278f8(&data_02105238, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
