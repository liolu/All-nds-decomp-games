/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_020a51e4();               /* extern */

void func_020a52fc(void *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        func_020a51e4(arg0, &sp4);
        if (sp4 == 0x275) {
            *arg1 = 0;
        }
        return;
    }
    if (*arg1 == 0) {
        sp0 = 0x275;
    }
    func_020a51e4(arg0, &sp0);
}
