#include "m2c.h"

M2C_UNK func_0208bddc(); /* extern */
s32 func_0208c54c();                                /* extern */
M2C_UNK func_0208c5fc();           /* extern */
s32 func_020e3218();                       /* extern */
extern M2C_UNK data_0212902c;
extern M2C_UNK data_0212903c;

s32 func_020b7fb8(void) {
    s32 temp_r4;

    temp_r4 = func_0208c54c();
    func_0208c5fc(func_020e3218(&data_0212902c), 0x6B80, 0xB);
    func_0208bddc(temp_r4, func_020e3218(&data_0212903c), 0x6B80, 0xB, 0);
    return temp_r4;
}
