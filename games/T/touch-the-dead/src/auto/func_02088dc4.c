/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088a5c();                 /* extern */
M2C_UNK func_02088af0();                      /* extern */
M2C_UNK func_02088ea4();                      /* extern */
M2C_UNK func_02088f20();                            /* extern */
M2C_UNK func_02088fc8();                            /* extern */
M2C_UNK func_02088fec();                            /* extern */
M2C_UNK func_020892f8();                      /* extern */
M2C_UNK func_0208a1b4();                            /* extern */
extern M2C_UNK data_020d1eb8;

void func_02088dc4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020d1eb8, void ***, 8);
    func_02088fc8();
    func_020892f8(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02088a5c(temp_r0, temp_r4);
    }
    func_02088af0(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02088ea4(temp_r4 + 0x9C);
    func_02088fec();
    func_02088f20();
    func_0208a1b4();
}
