#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_0204d58c();                   /* extern */
M2C_UNK func_0208b6e8();      /* extern */
M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();           /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                      /* extern */
extern M2C_UNK data_020f7ce0;
extern M2C_UNK data_020f7ecc;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02105024;

void func_020663e0(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x66);
    if ((s32) temp_r1 >= 0) {
        func_0208b6e8(&data_02105024, 1, (u8) temp_r1);
        M2C_FIELD(arg0, s16 *, 0x66) = -1;
    }
    func_0204d58c(&data_02102d5c);
    func_0209c69c(arg0 + 0x3C);
    func_02005fdc(&data_02100e74, 0);
    func_020079d8(&data_02100ee8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c044(arg0 + 4, &data_020f7ecc);
    func_0209c028(arg0 + 4, &data_020f7ce0, 0xF, 5);
    func_0209c69c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c69c(arg0 + 4);
    func_0209c4e8(arg0 + 4);
}
