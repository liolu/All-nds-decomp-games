/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffc1b8();  /* extern */
extern M2C_UNK data_020a4d08;

s32 func_02021318(s32 arg0) {
    s32 sp0;

    func_01ffc1b8(&data_020a4d08, 0x23, arg0, &sp0);
    if (sp0 == 0) {
        return 1;
    }
    return 0;
}
