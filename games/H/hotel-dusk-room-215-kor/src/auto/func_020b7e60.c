/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_020b7dfc();                     /* extern */
M2C_UNK func_020b8664();                     /* extern */
extern M2C_UNK data_020fde48;

void func_020b7e60(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020078dc(&data_020fde48);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b8664(arg0);
            break;
        case 1:
            func_020b7dfc(arg0);
            break;
    }
    func_020078e8(&data_020fde48);
}
