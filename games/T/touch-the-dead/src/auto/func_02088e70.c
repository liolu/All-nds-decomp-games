/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020889dc();                 /* extern */
M2C_UNK func_02088b1c();                            /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
extern M2C_UNK data_020d1eb8;

void func_02088e70(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_0208a024();
    temp_r4 = *M2C_FIELD(&data_020d1eb8, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020889dc(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02088b1c();
    func_0208a038(temp_r6);
}
