#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_0204d220();                   /* extern */
M2C_UNK func_0208abf0();      /* extern */
M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();           /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                      /* extern */
extern M2C_UNK data_020f571c;
extern M2C_UNK data_020f58fc;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02101f88;

void func_020660b8(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x66);
    if ((s32) temp_r1 >= 0) {
        func_0208abf0(&data_02101f88, 1, (u8) temp_r1);
        M2C_FIELD(arg0, s16 *, 0x66) = -1;
    }
    func_0204d220(&data_020ffcc0);
    func_0209c600(arg0 + 0x3C);
    func_02005f20(&data_020fddd4, 0);
    func_0200791c(&data_020fde48);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209bfa8(arg0 + 4, &data_020f58fc);
    func_0209bf8c(arg0 + 4, &data_020f571c, 0xF, 5);
    func_0209c600(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
