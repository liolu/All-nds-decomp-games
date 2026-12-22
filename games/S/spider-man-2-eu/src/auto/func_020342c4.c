/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201a3e0();                            /* extern */
M2C_UNK func_0201f700();                         /* extern */
M2C_UNK func_020340b8();                            /* extern */
M2C_UNK func_0203417c();                            /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087e38;

void func_020342c4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020340b8();
            return;
        case 1:
            func_0204c66c(func_0204cab8(), &data_02087e38, 0);
            func_0201f700(arg0 + 0x80);
            return;
        case 2:
            func_0203417c();
            return;
        default:
            func_0201a3e0();
            return;
    }
}
