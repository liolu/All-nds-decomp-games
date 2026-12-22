/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020025ac();                         /* extern */
M2C_UNK func_02002690();          /* extern */
M2C_UNK func_02051bac();                     /* extern */
M2C_UNK func_02057f54();                            /* extern */
s32 func_02057fa0();                                /* extern */
M2C_UNK func_02083bd8();              /* extern */
extern M2C_UNK data_02132f30;
extern M2C_UNK data_02133188;

void func_02051b34(void) {
    if (func_02057fa0() == 3) {
        func_02057f54();
        func_02002690(&data_02132f30, 0x130);
        func_02083bd8(&data_02133188, func_020025ac(0x130));
        func_02051bac(2);
    }
}
