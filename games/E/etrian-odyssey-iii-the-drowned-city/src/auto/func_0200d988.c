/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020036fc();                     /* extern */
s32 func_02004bcc();                                /* extern */
s32 func_0200d920();                                /* extern */
M2C_UNK func_0200d9e8();                            /* extern */
extern s32 data_020ed694;

void func_0200d988(s32 arg0) {
    if (!(arg0 & func_0200d920())) {
        return;
    }
    func_0200d9e8();
    if (func_0200d920() & 0x20) {
        return;
    }
    do {
        if ((data_020ed694 != 0) && (func_02004bcc() != 0)) {
            func_020036fc(1);
        }
    } while (!(func_0200d920() & 0x20));
}
