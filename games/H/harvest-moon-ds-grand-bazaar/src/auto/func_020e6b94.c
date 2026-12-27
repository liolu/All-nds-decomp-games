#include "m2c.h"

M2C_UNK func_020be148();       /* extern */
M2C_UNK func_020c5e0c();                /* extern */
M2C_UNK func_020eaea8();                         /* extern */
M2C_UNK func_020eda58();            /* extern */
extern s32 data_0227e330;

void func_020e6b94(M2C_UNK arg0) {
    func_020c5e0c(data_0227e330, 0x600);
    func_020be148(data_0227e330, 0, 0x600);
    func_020eaea8(data_0227e330);
    func_020eda58(1, arg0);
}
