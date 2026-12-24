#include "m2c.h"

s32 func_020c0dd0();                              /* extern */
M2C_UNK func_020c0de0();       /* extern */
s32 func_020c0fa0();                         /* extern */
extern void *data_020f9f84;

void func_020c0d68(void) {
    M2C_UNK var_r4;

    var_r4              = 0;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1A00;
    if ((M2C_FIELD(data_020f9f84, s8 *, 0x20) == 0) && (func_020c0fa0(0) != 0)) {
        var_r4 = 1;
    }
    func_020c0de0(func_020c0dd0((u8) M2C_FIELD(data_020f9f84, s8 *, 0x20)), var_r4, 7);
}
