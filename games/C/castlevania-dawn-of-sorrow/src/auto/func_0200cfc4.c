/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200cf78();                 /* extern */
M2C_UNK func_0200d030();                            /* extern */

void func_0200cfc4(void *arg0, s32 arg1, s16 arg2) {
    s16 temp_r5;
    u16 temp_r4;

    temp_r5                      = M2C_FIELD(arg0, s16 *, 0x9E);
    temp_r4                      = M2C_FIELD(arg0, u16 *, 0xA2);
    M2C_FIELD(arg0, s16 *, 0xA0) = arg2;
    func_0200d030();
    func_0200cf78(arg0, temp_r5);
    M2C_FIELD(arg0, u16 *, 0xA2) = temp_r4;
}
