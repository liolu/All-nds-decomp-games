/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001688();                         /* extern */
M2C_UNK func_020016c0();                            /* extern */
M2C_UNK func_0200ec54();                            /* extern */
M2C_UNK func_0200ec64();                            /* extern */
M2C_UNK func_020938f8();                   /* extern */
extern M2C_UNK data_02109840;
extern s32 data_027e02a4;

void func_0206c5bc(s32 arg0, s32 arg1) {
    func_020938f8(&data_02109840);
    if (arg1 != 0) {
        func_0200ec54();
        func_02001688(data_027e02a4 ^ 1);
        func_0200ec54();
        func_020016c0();
        return;
    }
    func_0200ec64();
    func_02001688(data_027e02a4 ^ 1);
    func_0200ec64();
    func_020016c0();
}
