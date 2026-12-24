/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s8 func_02083490();                                 /* extern */
s8 func_020834bc();                                 /* extern */
s8 func_020834f0();                                 /* extern */
s8 func_02083524();                                 /* extern */
extern M2C_UNK data_020d9094;

void func_02083bc4(void) {
    M2C_FIELD(&data_020d9094, s8 *, 0) = func_02083524();
    M2C_FIELD(&data_020d9094, s8 *, 1) = func_020834f0();
    M2C_FIELD(&data_020d9094, s8 *, 2) = func_020834bc();
    M2C_FIELD(&data_020d9094, s8 *, 3) = func_02083490();
}
