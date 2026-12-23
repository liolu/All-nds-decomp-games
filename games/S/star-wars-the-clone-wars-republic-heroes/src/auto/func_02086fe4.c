/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a80c();                            /* extern */
M2C_UNK func_0205a928();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02087334();                            /* extern */
M2C_UNK func_02088b0c();         /* extern */
M2C_UNK func_02088b18();                   /* extern */
extern M2C_UNK data_020c42d8;
extern M2C_UNK data_020c5f20;

void func_02086fe4(void) {
    M2C_FIELD(&data_020c42d8, s8 *, 0) = 0;
    func_02088b18(&data_020c5f20);
    func_02088b0c(&data_020c5f20, 0, 7);
    func_0205a928(0x3E8);
    func_02087334();
    func_0205a80c();
    func_0206ab7c(M2C_FIELD(&data_020c42d8, s32 *, 8));
    M2C_FIELD(&data_020c42d8, s32 *, 8) = 0;
    func_0206ab7c(M2C_FIELD(&data_020c42d8, s32 *, 0x18));
    M2C_FIELD(&data_020c42d8, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020c42d8, s32 *, 0x1C) = 0;
}
