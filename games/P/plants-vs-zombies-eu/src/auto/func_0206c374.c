/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02043628();             /* extern */
M2C_UNK func_02055d68();                         /* extern */
M2C_UNK func_02060b04();                         /* extern */
M2C_UNK func_0206779c();                         /* extern */
M2C_UNK func_0206c1f4();                      /* extern */
M2C_UNK func_0206cbc4();             /* extern */
M2C_UNK func_020a677c();                 /* extern */
M2C_UNK func_020c0270();                            /* extern */

void func_0206c374(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0 != 0x2B) && (temp_r0 != 0x37)) {

    } else {
        M2C_FIELD(arg0, s32 *, 0x658) = 0;
    }
    func_0206c1f4(arg0);
    func_020a677c(arg0, M2C_FIELD(arg0, s32 *, 0x5FC));
    func_02055d68(M2C_FIELD(arg0, s32 *, 0x5FC));
    func_02043628(arg0, 0);
    func_0206779c(M2C_FIELD(arg0, s32 *, 0x5FC));
    func_02060b04(M2C_FIELD(arg0, s32 *, 0x5FC));
    M2C_FIELD(arg0, s8 *, 0x661) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x65C) == 3) {
        func_0206cbc4(arg0, 0);
    }
    func_020c0270();
}
