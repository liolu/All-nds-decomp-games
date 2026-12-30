#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_020b2f10();                     /* extern */
M2C_UNK func_020b30d8();                     /* extern */
extern M2C_UNK data_020fde48;

void func_020afd1c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020078dc(&data_020fde48);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b2f10(arg0);
            break;
        case 1:
            func_020b30d8(arg0);
            break;
    }
    func_020078e8(&data_020fde48);
}
