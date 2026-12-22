/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e834();                 /* extern */
M2C_UNK func_0200e8a4();                            /* extern */

void func_0200e844(void *arg0, s32 arg1, s16 arg2) {
    s16 temp_r5;
    u16 temp_r4;

    temp_r5                      = M2C_FIELD(arg0, s16 *, 0x7E);
    temp_r4                      = M2C_FIELD(arg0, u16 *, 0x82);
    M2C_FIELD(arg0, s16 *, 0x80) = arg2;
    func_0200e8a4();
    func_0200e834(arg0, temp_r5);
    M2C_FIELD(arg0, u16 *, 0x82) = temp_r4;
}
