/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                            /* extern */
s32 func_020199fc();                             /* extern */
M2C_UNK func_02019fb4();         /* extern */
extern M2C_UNK data_0213a9c0;
extern M2C_UNK data_0213a9d8;
extern M2C_UNK data_0213a9f0;
extern M2C_UNK data_02158200;

void func_02019c4c(void *arg0) {
    s32 temp_r0;
    u16 temp_r2;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020193ec();
        return;
    }
    func_02019fb4(&data_0213a9c0, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r3 = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_02158200, u16 *, 6) > (u32) temp_r2) {
        M2C_FIELD(&data_02158200, u16 *, 6) = temp_r2;
        M2C_FIELD(&data_02158200, u16 *, 8) = temp_r3;
    }
    temp_r0 = func_020199fc((u16) (temp_r3 + 1));
    if (temp_r0 == 0x18) {
        func_02019fb4(&data_0213a9d8, M2C_FIELD(&data_02158200, u16 *, 8));
        func_020193a4(7);
        func_02019fb4(&data_0213a9f0);
    } else if (temp_r0 != 2) {
        func_020193ec();
    }
    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x12;
}
