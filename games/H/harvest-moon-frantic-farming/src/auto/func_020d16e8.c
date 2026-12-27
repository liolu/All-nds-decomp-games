#include "m2c.h"

M2C_UNK func_02015c10();         /* extern */
M2C_UNK func_0207cde8();                         /* extern */
s32 func_020be248();                             /* extern */
M2C_UNK func_020be59c();                      /* extern */
M2C_UNK func_020d1750();                      /* extern */
extern M2C_UNK data_020efc00;

void func_020d16e8(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020be248(arg0 + 0x3C);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {

    } else {
        func_020d1750(arg0);
    }
    func_020be59c(arg0 + 0x3C);
    func_0207cde8(M2C_FIELD(arg0, s32 *, 0xB4));
    M2C_FIELD(arg0, u16 *, 0x134) = (u16) (M2C_FIELD(arg0, u16 *, 0x134) + 1);
    M2C_FIELD(arg0, u16 *, 0x136) = (u16) (M2C_FIELD(arg0, u16 *, 0x136) + 1);
    func_02015c10(&data_020efc00, M2C_FIELD(arg0, u16 *, 0x134), M2C_FIELD(arg0, u16 *, 0x136));
}
