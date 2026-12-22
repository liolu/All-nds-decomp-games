#include "m2c.h"

s32 func_02049ef4();              /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fce7c;
extern M2C_UNK data_020fcec4;
extern M2C_UNK data_020fcecc;

s32 func_0204a230(s32 arg0, s8 arg1) {
    s8 sp0;

    sp0 = arg1;
    if (arg0 == 0) {
        func_020640a8(&data_020fcec4, &data_020fcecc, &data_020fce7c, 0x131);
    }
    if (arg0 == 0) {
        return 0;
    }
    return func_02049ef4(arg0, &sp0, 1);
}
