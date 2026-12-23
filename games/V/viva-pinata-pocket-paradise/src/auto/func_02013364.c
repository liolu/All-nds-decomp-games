/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba30(); /* extern */
extern M2C_UNK data_020bb624;

s32 func_02013364(s32 arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if (M2C_FIELD(&data_020bb624, s32 *, 0x60) != 0) {
        func_01ffba30(M2C_FIELD(&data_020bb624, s32 *, 0x60), &sp4, arg0, &sp0);
        return 1;
    }
    return 0;
}
