/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205f3fc();                      /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
M2C_UNK func_02065578();                      /* extern */

void func_020644dc(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02061288();
    func_02065578(arg0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0xF);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_0205f3fc(arg0 + 0x18);
    func_0206129c(temp_r4);
}
