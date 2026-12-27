/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020180b0();                                /* extern */
M2C_UNK func_02018178();                            /* extern */
M2C_UNK func_02027994();                     /* extern */
s32 func_02028e68();                                /* extern */
extern s32 data_0205ff54;

void func_02018118(s32 arg0) {
    if (!(arg0 & func_020180b0())) {
        return;
    }
    func_02018178();
    if (func_020180b0() & 0x20) {
        return;
    }
    do {
        if ((data_0205ff54 != 0) && (func_02028e68() != 0)) {
            func_02027994(1);
        }
    } while (!(func_020180b0() & 0x20));
}
