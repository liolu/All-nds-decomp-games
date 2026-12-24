#include "m2c.h"

M2C_UNK func_0208d450(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208d740(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208db88();                            /* extern */
s32 func_0208de00();                                /* extern */
M2C_UNK func_020a1048();                            /* extern */
extern M2C_UNK data_020d61b4;

void func_020a1010(void) {
    s32 temp_r0;

    func_020a1048();
    func_0208db88();
    temp_r0                                = func_0208de00();
    M2C_FIELD(&data_020d61b4, s32 *, 0x2C) = temp_r0;
    func_0208d740(temp_r0, 1);
    func_0208d450(M2C_FIELD(&data_020d61b4, s32 *, 0x2C), 3);
}
