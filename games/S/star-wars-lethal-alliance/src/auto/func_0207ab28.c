#include "m2c.h"

M2C_UNK func_02062250();                            /* extern */
M2C_UNK func_02062298();                     /* extern */
M2C_UNK func_020662d0();                            /* extern */
M2C_UNK func_02066360();                            /* extern */
M2C_UNK func_020673c8();                         /* extern */
M2C_UNK func_02067b24(); /* extern */
M2C_UNK func_020895a8();                            /* extern */

void func_0207ab28(void) {
    s32 var_r0;

    if (*(u16 *) 0x027FFC40 == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_02067b24(3, 0x0600C000, 0, 0x4000);
    *(s16 *) 0x05000000 = 0;
    func_02067b24(3, 0x0620C000, 0, 0x4000);
    *(s16 *) 0x05000400 = 0;
    func_02062250();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020895a8();
    func_02062298(0);
    func_020662d0();
    func_02066360();
    func_020673c8(*(s32 *) 0x027FFC20 + 1);
}
