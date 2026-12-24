/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207df24();                                /* extern */
s32 func_0207dffc();                                /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern u16 data_020e0640;
extern s32 data_020e0664;

void func_0207e068(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0207ead0();
        return;
    }
    func_0207eaf4(1);
    if (data_020e0640 == 0) {
        return;
    }
    if (data_020e0664 != 0) {
        if (func_0207dffc() != 0) {
            return;
        }
        func_0207eaf4(9);
        return;
    }
    if (func_0207df24() != 0) {
        return;
    }
    func_0207eaf4(9);
}
