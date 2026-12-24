#include "m2c.h"

s32 func_02007904();                       /* extern */
M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_020b17e4();                     /* extern */
M2C_UNK func_020b19ac();                     /* extern */
extern M2C_UNK data_020fda08;

void func_020ae5f0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02007904(&data_020fda08);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b17e4(arg0);
            break;
        case 1:
            func_020b19ac(arg0);
            break;
    }
    func_02007910(&data_020fda08);
}
