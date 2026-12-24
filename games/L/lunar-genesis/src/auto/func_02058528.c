/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02021800(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02058120(s32);                         /* extern */
M2C_UNK func_020584a0();                            /* extern */
M2C_UNK func_0205977c(M2C_UNK);                     /* extern */
extern M2C_UNK data_020ad0e8;
extern M2C_UNK data_021364b0;

void func_02058528(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_021364b0, s32 *, 0x1C) != 0) {
        return;
    }
    func_0205977c(0x400);
    temp_r4 = func_02021800(&data_020ad0e8, 5);
    func_020584a0();
    func_02058120(temp_r4);
    M2C_FIELD(&data_021364b0, s32 *, 0x1C) = 1;
}
