#include "m2c.h"

u16 func_0208b57c(); /* extern */
M2C_UNK func_0208b6e8();      /* extern */
M2C_UNK func_0208b83c();          /* extern */
extern M2C_UNK data_020fb51c;
extern M2C_UNK data_02105024;

void func_0207ba28(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x5B4);
    if (temp_r1 != 0xFFFF) {
        func_0208b6e8(&data_02105024, 1, (u8) temp_r1);
    }
    func_0208b83c(&data_02105024, 1);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x5B4) = func_0208b57c(&data_02105024, 1, 0x66, 0xEB, &data_020fb51c,
                                                  M2C_FIELD(arg0, s16 *, 0x18) + 1, M2C_FIELD(arg0, s16 *, 0x608) + 3);
}
