#include "m2c.h"

M2C_UNK func_ov006_021726f0();               /* extern */
M2C_UNK func_ov006_02176ecc();        /* extern */

void func_ov006_02172f74(M2C_UNK arg0) {
    s32 sp0;

    func_ov006_02176ecc(0, &sp0);
    if (sp0 != 1) {
        return;
    }
    func_ov006_021726f0(arg0);
}
