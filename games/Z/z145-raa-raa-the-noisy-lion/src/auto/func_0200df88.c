/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005280();                     /* extern */
s32 func_02006848();                                /* extern */
s32 func_0200df20();                                /* extern */
M2C_UNK func_0200dfe8();                            /* extern */
extern s32 data_02079e30;

void func_0200df88(s32 arg0) {
    if (!(arg0 & func_0200df20())) {
        return;
    }
    func_0200dfe8();
    if (func_0200df20() & 0x20) {
        return;
    }
    do {
        if ((data_02079e30 != 0) && (func_02006848() != 0)) {
            func_02005280(1);
        }
    } while (!(func_0200df20() & 0x20));
}
