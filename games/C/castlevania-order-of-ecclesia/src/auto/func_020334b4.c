#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
extern s32 data_021389e0;
extern s16 data_021389e4;
extern s8 data_021389e6;
extern s16 data_021389e8;
extern M2C_UNK data_02138a00;

void func_020334b4(void) {
    data_021389e4 = 0;
    data_021389e8 = 0;
    data_021389e6 = 0;
    data_021389e0 = 0;
    func_02006f8c(&data_02138a00, 0x1B00);
    func_02008238(3, &data_02138a00, 0, 0x1B00);
}
