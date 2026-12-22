/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209efdc();                            /* extern */
M2C_UNK func_0209f010();                            /* extern */
M2C_UNK func_0209f82c();                         /* extern */
extern s32 data_020c2d5c;

void *func_02036044(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, -8);
    switch (temp_r1) {                              /* irregular */
        case 0x107:
            func_0209f010();
            break;
        case 0x108:
            func_0209efdc();
            break;
        case 0x109:
            func_0209f82c(data_020c2d5c);
            break;
    }
    return arg1;
}
