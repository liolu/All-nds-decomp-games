/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_020b7dfc();                     /* extern */
M2C_UNK func_020b8664();                     /* extern */
extern M2C_UNK data_020fde48;

void func_020b7dbc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020078dc(&data_020fde48);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b8664(arg0);
            return;
        case 1:
            func_020b7dfc(arg0);
            return;
    }
}
