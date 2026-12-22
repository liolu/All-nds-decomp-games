#include "m2c.h"

s32 func_0207ba04();                /* extern */
s32 func_0207bce8();           /* extern */
s32 func_0207bf44();                    /* extern */
extern u16 data_020af0c8;

s32 func_0207c070(M2C_UNK arg0) {
    if (func_0207ba04(arg0, 0x28) == 0) {
        return 0;
    }
    if (func_0207bce8(arg0, 0x28, data_020af0c8) == 0) {
        return 0;
    }
    if (func_0207bf44(arg0, data_020af0c8) != 0) {
        return 1;
    }
    return 0;
}
