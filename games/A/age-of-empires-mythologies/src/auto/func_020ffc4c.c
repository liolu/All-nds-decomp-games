/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eed0c();                         /* extern */
s32 func_020eed58();                                /* extern */
extern M2C_UNK data_02161448;

void func_020ffc4c(void) {
    if ((M2C_FIELD(&data_02161448, s32 *, 8) != 0) && (func_020eed58() == 0)) {
        func_020eed0c(M2C_FIELD(&data_02161448, s32 *, 8));
        M2C_FIELD(&data_02161448, s32 *, 8) = 0;
    }
}
