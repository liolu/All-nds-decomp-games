/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203c5fc();                         /* extern */
M2C_UNK func_0203c670();                         /* extern */
M2C_UNK func_0203c6e4();                         /* extern */
M2C_UNK func_0203c774();                         /* extern */
s32 func_0203c804();                                /* extern */
M2C_UNK func_0203cb1c();            /* extern */
extern void *data_0218c974;

s32 func_0203c95c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;

    func_0203cb1c(0, arg0);
    temp_r0_2 = M2C_FIELD(data_0218c974, u16 *, 4) & 0x20;
    if (temp_r0_2 != 0) {
        func_0203c774(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(data_0218c974, u16 *, 4) & 0x10;
    if (temp_r0_3 != 0) {
        func_0203c6e4(temp_r0_3);
    }
    temp_r0_4 = M2C_FIELD(data_0218c974, u16 *, 4) & 0x40;
    if (temp_r0_4 != 0) {
        func_0203c670(temp_r0_4);
    }
    temp_r0_5 = M2C_FIELD(data_0218c974, u16 *, 4) & 0x80;
    if (temp_r0_5 != 0) {
        func_0203c5fc(temp_r0_5);
    }
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 9;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0203c804();
}
