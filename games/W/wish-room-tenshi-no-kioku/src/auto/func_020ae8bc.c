#include "m2c.h"

s32 func_020078ec();                       /* extern */
M2C_UNK func_020078f8();                   /* extern */
M2C_UNK func_020b1ab0();                     /* extern */
M2C_UNK func_020b1c78();                     /* extern */
extern M2C_UNK data_020fdf08;

void func_020ae8bc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020078ec(&data_020fdf08);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b1ab0(arg0);
            break;
        case 1:
            func_020b1c78(arg0);
            break;
    }
    func_020078f8(&data_020fdf08);
}
