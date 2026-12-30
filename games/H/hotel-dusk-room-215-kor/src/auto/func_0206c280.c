#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                         /* extern */
M2C_UNK func_0209c600();                         /* extern */
M2C_UNK func_0209c708();       /* extern */
extern s32 data_020f79bc;
extern M2C_UNK data_020f79c8;

void func_0206c280(s32 arg0) {
    func_0209bf8c(arg0 + 4, &data_020f79c8, 0xA, 5);
    func_0209bfa8(arg0 + 4, data_020f79bc);
    func_0209c708(arg0 + 4, 1, 0xFF);
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
