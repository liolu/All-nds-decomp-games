#include "m2c.h"

M2C_UNK func_020092b4();                            /* extern */
M2C_UNK func_020099c4();                            /* extern */
M2C_UNK func_0200e02c();                   /* extern */
extern s32 data_02058f10;
extern M2C_UNK data_02058f14;

void func_02009254(void) {
    if (data_02058f10 != 0) {
        return;
    }
    data_02058f10 = 1;
    func_0200e02c(&data_02058f14);
    func_020092b4();
    func_020099c4();
}
