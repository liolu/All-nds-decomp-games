#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();                    /* extern */
M2C_UNK func_0209a9a4();                         /* extern */
M2C_UNK func_0209ab58();                         /* extern */
M2C_UNK func_0209ac60();       /* extern */
extern s32 data_020f7a44;
extern M2C_UNK data_020f7ad4;

void func_0206b688(s32 arg0) {
    func_0209a4e4(arg0 + 4, &data_020f7ad4, 0xA, 5);
    func_0209a500(arg0 + 4, data_020f7a44);
    func_0209ac60(arg0 + 4, 1, 0xFF);
    func_0209ab58(arg0 + 4);
    func_0209a9a4(arg0 + 4);
}
